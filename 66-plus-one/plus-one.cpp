// class Solution {
// public:
//     vector<int> plusOne(vector<int>& digits) {
//        int n=digits.size();
//        vector<int>ans;
//        long long sum=0;
//       for(int i=0;i<n;i++){
//           sum=digits[i]+ sum*10;
//       }
//       sum+=1;
//       while(sum>0){
//         ans.push_back(sum%10);
//         sum/=10;
//       }
//      reverse(ans.begin(),ans.end());
//         return ans;
//     }
// };
class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        vector<int> ans;
        int sum = 1;                      // starts as the "+1"
        for (int i = n - 1; i >= 0; i--) {
            sum += digits[i];
            ans.push_back(sum % 10);      // current digit
            sum /= 10;                    // carry
        }
        if (sum > 0) ans.push_back(sum);
        reverse(ans.begin(), ans.end());
        return ans;
    }
};