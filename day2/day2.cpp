#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    
    freopen("2.txt", "r", stdin);
    
    int ans = 0;
    
    string s;
    cin>>s;

    char prev,curr;
    unordered_map<char,int> m = {
        {'r',1},{'o',2},{'y',3},{'g',4},{'b',5},{'v',6}};
    
    // r o y g b v - 1,2,3,4,5,6
    prev = 1;
    //part 1
    for(int i = 0;i<s.size();i++){
        curr = m[s[i]];
        if(curr==prev){ans+=6;}
        else if(curr>prev){ans+=curr-prev;}
        else{ans+=(6-prev)+curr;}
        prev = curr;
    }
    cout<<ans<<"\n";

    //part 2
    unordered_map<char,int> freq;
    for(int i = 0;i<s.size();i++){
        freq[s[i]]++;
    }
    vector<char> vec = {'r','v','b','g','y','o'};
    m['r'] = 7;
    int longest = 0;

    prev = 7;
    for(auto c: vec){
        curr = m[c];
        
        if(freq[c]==0)continue;

        longest+=6*(freq[c]-1);
        longest += (6 - (prev - curr));

        prev = curr;
    }
    cout<<longest<<"\n";
    return 0;
}