class AOC1 {
public:
    AOC1() {}
    
    unordered_map<int, int>freqMap;
    vector<int> countTop3HighestFreq(vector<int>& nums) {
        vector<int>  ans;
        for(auto num: nums) {
            freqMap[num]++;
        }
        priority_queue<pair<int,int>, vector<pair<int, int>>, Compare>pq;
        
        for(const auto it: freqMap) {
            pq.push({it.first, it.second});
            if(pq.size() > 3) {
                pq.pop();
            }
        }
        long long mulAns = 1;
        while(!pq.empty()) {
            ans.push_back(pq.top().first);
            cout << ans.back() <<", ";
            mulAns *= ans.back();
            pq.pop();
        }
        cout << endl << "ans = " << mulAns << endl;
        return ans;
        
    }
};
