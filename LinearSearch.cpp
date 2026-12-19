#include <iostream>  
#include <vector>
using namespace std;

class Solution {
public:
    int linearSearch(const vector<int>& nums, int target) {
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == target) {
                return i; // Return the index if the target is found
            }
        }
        return -1; // Return -1 if the target is not found
    }
};


int main() {
    Solution solution;
    vector<int> nums = {4, 2, 7, 1, 3};
    int target = 1;

    int result = solution.linearSearch(nums, target);
    if (result != -1) {
        cout << "Target " << target << " found at index: " << result << endl;
    } else {
        cout << "Target " << target << " not found in the array." << endl;
    }

    return 0;
}