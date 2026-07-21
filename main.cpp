#include<bits/stdc++.h>
using namespace std;
class sol{
    public:    
    int ans(string s){
        int left=0,right=0,ans=0;
        //from left parsing
        for(char c:s){
            if(c=='(') left++;
            else right++;
            if(left==right) ans=max(ans,2*right);
            else if(right>left) left=right=0;
        }
        left=right=0;
        //right parsing
        for(int i=s.size()-1;i>=0;i--){
            if(s[i]=='(') left++;
            else right++;
            if(left==right) ans=max(ans,2*left);
            else if(left>right) left=right=0;
        }
        return ans;
    }
};
int main(){
    string s;
    cin>>s;
    sol s1;
    cout<<s1.ans(s);
    return 0;
}