#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int main() {
    int r,c;
    cin>>r>>c;
    char ar[r][c];
    queue<vector<int>> q;
    vector<vector<bool>> vis(r,vector<bool>(c,false));
    for(int i=0;i<r;i++) {
        for(int j=0;j<c;j++) {
            string s;
            cin>>s;
            ar[i][j]=s[0];
            if (s[0]=='R') {
                q.push({i,j,0});
            }
        }
    }
    int dif[8][2]={{0,1},{1,1},{1,0},{1,-1},{0,-1},{-1,-1},{-1,0},{-1,1}};
    while(!q.empty()) {
        vector<int> v=q.front();
        q.pop();
        int arr=v[0];
        int acc=v[1];
        int val=v[2];
        vis[arr][acc]=true;
        if (ar[arr][acc]=='C') {
            cout<<val<<endl;
            return 0;
        }
        for (int i=0;i<8;i++) {
            int rr=arr+dif[i][0];
            int cc=acc+dif[i][1];
            if (rr>-1 && rr<r && cc>-1 && cc<c && !vis[rr][cc] && ar[rr][cc]!='1') {
                q.push({rr,cc,val+1});
            }
        }
    }
    cout<<"-1"<<endl;
    return 0;
}