#include <iostream>
#include<vector>
#include<algorithm>
#include<cmath>
using namespace std;

bool calc(int x, vector<vector<int>>&nums){
    int n = nums.size();
    for(int i = 0;i<n;i++){
        if(x < nums[i][1]) return false;
        else x-=nums[i][0];
    }
    return true;
}

int main() {
    vector<vector<int>>nums;
    int n;
    cin >> n;
    int l = 0;
    int r = 0;
    for(int i = 0;i<n;i++){
        int a,b;
        cin >> a >> b;
        nums.push_back({a,b});
        l = max(nums[i][1] , l);
        r+=nums[i][0];
    }
    r += l;
    for(int i = 0;i<n;i++){
        int maxi = i;
        for(int j = i+1;j<n;j++){
            if((nums[j][1]-nums[j][0]) > (nums[maxi][1]-nums[maxi][0])) maxi = j;
        }
        swap(nums[i][1],nums[maxi][1]);
        swap(nums[i][0],nums[maxi][0]);
        
    }
    int res = 0;
    while(l<=r){
        int mid = l + (r-l)/2;
        if(calc(mid,nums)){
            res = mid;
            r = mid-1;
        }
        else l = mid+1;
    }
    cout << l;
    return 0;
}
