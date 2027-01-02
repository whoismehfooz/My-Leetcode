class Solution {
public:
    int secondHighest(string s) {
        int largest = -1, second = -1;

        for (char ch : s) {
            if (ch >= '0' && ch <= '9') {
                int d = ch - '0';
                if (d > largest) {
                    second = largest;
                    largest = d;
                } else if (d < largest && d > second) {
                    second = d;
                }
            }
        }

        return second;
    }
};