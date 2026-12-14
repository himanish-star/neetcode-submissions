class Solution {
public:
    int minimizeMax(vector<int>& nums, int p) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> dp(nums.size(), vector<int> (p+1, INT_MAX));

        for (int i=1; i<nums.size(); i++) {
            for (int j=1; j<=p; j++) {
                if (j * 2 > i + 1) continue;
                if (i == 1) {
                    dp[i][j] = nums[i] - nums[i-1];
                    continue;
                }
                dp[i][j] = min(
                    max(dp[i-2][j-1] == INT_MAX ? 0 : dp[i-2][j-1], nums[i] - nums[i-1]), dp[i-1][j]
                );
            }
           
        }

        return dp[nums.size()-1][p];
    }
};