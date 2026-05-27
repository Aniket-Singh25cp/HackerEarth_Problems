#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t;
    
    while(t--){
        int n; cin>>n;
        string s; cin>>s;
        long long power = 1;
        long long res = 0;
        for(int i=n-1;i>=0;--i){
            int binary_dig = s[i] - '0';
            res = res + (binary_dig * power);
            power *= 2;
        }
        cout<<res<<"\n";
    }
}