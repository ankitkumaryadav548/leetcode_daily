
// class Solution {
// public:
//     vector<int> plusOne(vector<int>& digits) {

//         int n = digits.size();
//         vector<int> ans;

//         for(int i = 0; i < n; i++) {
//             ans.push_back(digits[i]);
//         }

//         for(int i = n-1; i >= 0; i--) {

//             if(ans[i] < 9) {
//                 ans[i] = ans[i] + 1;
//                 return ans;
//             }
//             else {
//                 ans[i] = 0;
//             }
//         }

//         ans.insert(ans.begin(), 1);

//         return ans;
//     }
// };



class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {

        int n = digits.size();

        for(int i = n-1; i >= 0; i--) {

            if(digits[i] < 9) {
                digits[i]++;
                return digits;
            }

            else {
                digits[i] = 0;
            }
        }

        digits.insert(digits.begin(), 1);

        return digits;
    }
};
