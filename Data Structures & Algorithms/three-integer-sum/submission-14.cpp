class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;
        sort(nums.begin(), nums.end());
        int left;
        int right;

        for (int i = 0; i < nums.size(); i++) {
            left = i + 1;
            right = nums.size() - 1;

            if (i > 0 && nums[i] == nums[i - 1]) 
                continue;

            while (left < right) {

                if ((nums[i] + nums[left] + nums[right]) == 0) {
                    while (left < right && nums[left] == nums[left + 1]) 
                        left++;
                    while ((right > left) && nums[right] == nums[right - 1]) 
                        right--;
                    res.push_back({nums[i], nums[left], nums[right]});
                    left++;
                    right--;
                } else if ((nums[i] + nums[left] + nums[right]) < 0) {
                    left++;
                } else if ((nums[i] + nums[left] + nums[right]) > 0) {
                    right--;
                }
            }
        }

        return res;
    }
};
