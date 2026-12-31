class Solution {
public:
    int calculateScore(string& word, string& chars, vector<int>& limits) {
        int freq[26]={0};
        for(char c: word) freq[c-'a']++;
        const int n=chars.size();
        int score=0;
        for(int i=0; i<n; i++){
            const int id=chars[i]-'a';
            score+=min(freq[id], limits[i]);
        }
        return score;
    }
};