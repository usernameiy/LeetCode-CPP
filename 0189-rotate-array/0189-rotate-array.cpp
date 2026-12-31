class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> rotate(n);
        k = k % n;

        for(int i = 0; i < n; i++) {
            rotate[(i+k)%n] = nums[i];
        }

        nums = rotate;
    }
};