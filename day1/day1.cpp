#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("1.txt", "r", stdin);

    map<int,int> m;

    int x;
    while(cin>>x){m[x]++;}

    vector<pair<int,int>> freq;
    for(const auto& [id,f]: m){freq.push_back({f,id});}
    
    // part 1
    sort(freq.begin(),freq.end(),greater<>());
    cout<<freq[0].second*freq[1].second*freq[2].second<<"\n";

    // part 2
    sort(freq.begin(),freq.end());
    cout<<freq[0].second*freq[1].second*freq[2].second;


}