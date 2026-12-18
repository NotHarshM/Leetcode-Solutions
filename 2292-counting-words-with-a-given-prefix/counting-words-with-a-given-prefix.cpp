class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        // Initialize counter for words that start with the given prefix
        int count = 0;
        // Iterate through each word in the words vector
        for (const auto& word : words) {
            if (word.find(pref) == 0) {
                count++;
            }
        }
        return count;
    }
};
