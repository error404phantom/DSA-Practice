class Solution {
public:
    string convertToBase7(int num) {
        if (num == 0) return "0";

        bool negative = num < 0;
        num = abs(num);

        string s = "";

        while (num > 0) {
            int rem = num % 7;
            s += to_string(rem);
            num = num / 7;
        }

        reverse(s.begin(), s.end());

        if (negative) {
            s = "-" + s;
        }

        return s;
    }
};