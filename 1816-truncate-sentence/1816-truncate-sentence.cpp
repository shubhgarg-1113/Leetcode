class Solution {
public:
    string truncateSentence(string s, int k) {
        string res;
        string word;
        word = "";
        int i = 0;
        while(i < s.length() && k > 0){
            if(isalpha(s[i])){
                word += s[i];
            }
            else if(s[i] == ' '){
                res += word;
                word = " ";
                k--;
            }
            i++;
        }
        if (k > 0) {
            res += word;
        }
        return res;
    }
};