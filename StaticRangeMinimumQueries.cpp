#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int smallest(vector<int> &ar,int node,int fi,int la,int l,int r) {
    if (la < l || fi > r)
        return INT_MAX;
    if (l <= fi && la <= r)
        return ar[node];
    int mid = (fi + la) / 2;
    return min(
        smallest(ar, 2 * node, fi, mid, l, r),
        smallest(ar, 2 * node + 1, mid + 1, la, l, r)
    );
}
int main() {
    int n,q,nn=1;
    cin>>n>>q;
    while (n>nn) {
         nn=nn<<1;
    }
    //cout<<"\n"<<nn<<" "<<n;
    vector<int> ar(nn+nn);
    for (int i=nn;i<nn+n;i++) {
        cin>>ar[i];
    }
    n=nn;
    for (int i=n-1;i>0;i--) {
        ar[i]=min(ar[2*i],ar[2*i+1]);
    }
    for (int i=0;i<q;i++) {
        int l,r;
        cin>>l>>r;
        cout<<smallest(ar,1,1,n,l,r)<<endl;
    }
    return 0;
}