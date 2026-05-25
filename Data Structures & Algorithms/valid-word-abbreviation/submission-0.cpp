class Solution {
public:
    bool validWordAbbreviation(string word, string abbr) {

        int i = 0; // pointer for word
        int j = 0; // pointer for abbr

        while (i < word.size() && j < abbr.size()) {

            // If characters match directly
            if (word[i] == abbr[j]) {
                i++;
                j++;
            }

            // If current abbr char is digit
            else if (isdigit(abbr[j])) {

                // leading zero not allowed
                if (abbr[j] == '0') {
                    return false;
                }

                int num = 0;

                // build complete number
                while (j < abbr.size() && isdigit(abbr[j])) {
                    num = num * 10 + (abbr[j] - '0');
                    j++;
                }

                // skip num characters in word
                i += num;
            }

            // mismatch
            else {
                return false;
            }
        }

        // both pointers should reach end
        return i == word.size() && j == abbr.size();
    }
};