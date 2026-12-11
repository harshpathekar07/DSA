class Solution {
public:
    int findMin(vector<int>& nums) {
               int n = nums.size();

        int lp = 0;
        int rp = n - 1;

        while (lp < rp) {
            int mid = lp + (rp - lp) / 2;

            if (nums[mid] < nums[rp]) {
                rp = mid;
            }
            else if (nums[mid] > nums[rp]) {
                lp = mid + 1;
            }
            else {
                rp--;
            }
        }

        return nums[lp];
    }
};