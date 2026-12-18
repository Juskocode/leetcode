class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        std::string mergedWord;

        auto a = word1.size(), b = word2.size();
        auto ai{0uz}, bi{0uz}, i{0uz};

        while (ai < a && bi < b) {
            if (!(i & 1))
                mergedWord += word1[ai++];
            else
                mergedWord += word2[bi++];
            i++;
        }
        if (a > b)
            mergedWord += word1.substr(ai, a - ai);
        else
            mergedWord += word2.substr(bi, b - bi);
        return mergedWord;        
    }
};