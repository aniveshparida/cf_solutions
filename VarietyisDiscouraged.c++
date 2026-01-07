#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
 
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
            cin >> arr[i];
 
        map<int,int> mpp, ind;
        for (int i = 0; i < n; i++) {
            mpp[arr[i]]++;
            ind[arr[i]] = i;
        }
 
        vector<int> v;
        for (auto it : mpp) {
            if (it.second == 1) {
                v.push_back(ind[it.first]);
            }
        }
 
        sort(v.begin(), v.end());
 
        int l = 0, r = 0;
        int maxi = 0;
 
        
        while (r < v.size()) {
            if ((r+1) < v.size() && v[r+1] - v[r] == 1) {
                r++;                    
                continue;
            }
            maxi = max(maxi, r - l + 1);
            l = r + 1;
            r++;                         
        }
 
 
        l = 0; 
        r = 0;                          
        int flag = 0;
 
        while (r < v.size()) {
            if ((r+1) < v.size() && v[r+1] - v[r] == 1) {
                r++;                     
                continue;
            }
            if (r - l + 1 == maxi) {
                cout << v[l] +1<< " " << v[r]+1 << endl;
                flag = 1;
                break;
            }
            l = r + 1;
            r++;                         
        }
 
        if (!flag)
            cout << 0 << endl;
    }
}