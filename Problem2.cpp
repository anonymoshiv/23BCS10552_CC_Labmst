#include<iostream>
#include<vector>
#include<bitset>
using namespace std;
bool checkCommon(bitset<26> &a, bitset<26> &b){
    for(int i=0;i<26;i++) if(a[i] && b[i]) return true;
    return false;
}
int main(){
    int n;
    cin >> n;
    vector<string> words(n);
    for(int i=0;i<n;i++) cin >> words[i];
    int ans=0;
    vector<bitset<26>> chars(n);
    for(int i=0;i<n;i++){
        for(auto &ch:words[i])
            chars[i][ch-'a']=1;
        for(int j=0;j<i;j++)
            if(!checkCommon(chars[i],chars[j]))
                ans=max(ans,(int)words[i].size()*(int)words[j].size());
    }
    cout << ans << "\n";
    return 0;
}
