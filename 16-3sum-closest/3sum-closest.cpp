class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());

        int siz = nums.size();
        int output = nums[0] + nums[1] + nums[2];

        for (int i = 0; i < siz - 2; i++) {

            int j = i + 1;
            int k = siz - 1;

            while (j < k) {

                int temp = nums[i] + nums[j] + nums[k];

                int diff = abs(target - temp);
                int diff2 = abs(target - output);

                if (diff < diff2) {
                    output = temp;
                }

                if (temp == target)
                    return target;

                else if (temp < target)
                    j++;

                else
                    k--;
            }
        }

        return output;
    }
};