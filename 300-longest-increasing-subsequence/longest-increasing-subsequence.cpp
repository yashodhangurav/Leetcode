// class Solution {
// public:
//     int lengthOfLIS(vector<int>& nums) {
//         unordered_set<int> s(nums.begin(), nums.end());     //taking uniqe ele

//         vector<int> nums2(s.begin(), s.end());          //copying unique ele in nums2

//         sort(nums2.begin(), nums2.end());               //ascending sorting

        

//         int n = nums.size();
//         int m = nums2.size();
// vector<vector<int>> dp(n+1, vector<int>(m+1, 0));
//         for(int  i = 1; i<n+1; i++){
//             for(int j = 1; j<m+1; j++){
//                 if(nums[i-1] == nums2[j-1]){
//                     dp[i][j] = 1 + dp[i-1][j-1];
//                 }else{
//                     dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
//                 }
//             }
//         }
//         return dp[n][m];
//     }
// };


// -------------------------------------------------striver sheet --------------------------------------


// //recursion

// class Solution {
// public:
//     int f(int ind, int prev_ind, vector<int>&nums,int n){
//         if(ind == n) return 0;

//         int NotTake = f(ind+1,prev_ind,nums,n);
//         int take = 0;
//         if(prev_ind == -1 || nums[ind] > nums[prev_ind]){
//              take = 1 + f(ind+1,ind,nums,n);
//         }
//         return max(NotTake,take);
//     }
//     int lengthOfLIS(vector<int>& nums) {
//         int n = nums.size();
//         return f(0,-1,nums,n);
//     }
// };


//memoization

// class Solution {
// public:
//     int f(int ind, int prev_ind, vector<int>&nums,int n,vector<vector<int>> &dp){
//         if(ind == n) return 0;

//         if(dp[ind][prev_ind + 1] != -1)  return dp[ind][prev_ind + 1];

//         int NotTake = f(ind+1,prev_ind,nums,n,dp);
//         int take = 0;
//         if(prev_ind == -1 || nums[ind] > nums[prev_ind]){
//              take = 1 + f(ind+1,ind,nums,n,dp);
//         }
//         return dp[ind][prev_ind+1] = max(NotTake,take);
//     }
//     int lengthOfLIS(vector<int>& nums) {
//         int n = nums.size();
//         vector<vector<int>> dp(n,vector<int>(n+1,-1));
//         return f(0,-1,nums,n,dp);
//     }
// };




//Tabulation

// class Solution {
// public:
    
//     int lengthOfLIS(vector<int>& nums) {
//         int n = nums.size();
        
//         vector<int>cur(n+1,0);
//         vector<int>prev(n+1,0);

//         for(int ind = n-1; ind>=0; ind--){
//             for(int prev_ind = n-1; prev_ind >=-1; prev_ind--){

//                     int NotTake = cur[prev_ind+1];                         //coz we store 2nd parameter in +1 state
//                     int take = 0;
//                     if(prev_ind == -1 || nums[ind] > nums[prev_ind]){
//                         take  =  1 + cur[ind+1];                //coz 2nd parameter is in the +1 state

//                     }
//                    prev[prev_ind+1] = max(NotTake,take);

//             }
//             cur = prev;
//         }
//         return cur[-1+1];
//     }
// };



//Straight forward method


class Solution {
public:
    
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();

        vector<int> dp(n,1);
        int maxi = 0;

        for(int ind = 0; ind<n; ind++){
            for(int prev = 0; prev<=ind; prev++){
                if(nums[prev] < nums[ind]){
                    dp[ind] = max(dp[ind], 1+dp[prev]);
                }
            }
            maxi = max(maxi,dp[ind]);
        }
        return maxi;
    }
};









//T.C = O(n*log n)
//S.C.= O(n)

// class Solution {
// public:
//     int lengthOfLIS(vector<int>& nums) {
//         int n = nums.size();

//         vector<int> temp;
//         temp.push_back(nums[0]);
//         int len = 1;

//         for(int i = 1; i<n; i++){
//             if(nums[i] > temp.back()){
//                 temp.push_back(nums[i]);
//                 len++;
//             }else{
//                 int ind = lower_bound(temp.begin(), temp.end(), nums[i]) - temp.begin();
//                 temp[ind] = nums[i];
//             }
//         }
//         return len;
//     }
// };