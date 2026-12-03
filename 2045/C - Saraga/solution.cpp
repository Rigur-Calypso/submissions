#include<bits/stdc++.h>
using namespace std;
void solve(){
    string S,T;
    cin>>S>>T;
    int n = S.length();
    int m = T.length();
    int mlength = 100000000;
    vector<int>a(26,-1);
    int b1=-1;
    int b2=-1;
    for(int j =0;j<m-1;j++){
        a[T[j]-'a']=j;
    }    
    for(int i =1;i<n;i++){
        int j = a[S[i]-'a'];
        if(j!= -1){
            int clen = i-j+m;
            if(clen<mlength){
                mlength = clen;
                b1 = i;
                b2 = j;
            }
        }
    }
    if(b1==-1){
        cout<<-1<<"
";
    }
    else{
        cout<<S.substr(0,b1+1)+T.substr(b2+1)<<"
";
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}