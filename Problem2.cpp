class AOC2 {
    
    const string str = "roygbv";
    /*
     A robot with program roygbv would travel a total distance of 11.
     A robot with program vbgyor would travel a total distance of 30.
     A robot with program vvvvvv would travel a total distance of 35.
     */
   // string input = "";
public:
    void getAns(string &program) {
        long long dist = 0;
        int cursor = 0;
        char patternCurrChar = str[cursor];
        for(char c: program) {
//            if(firstChar == 'r') {
//                int pos = program.find_first_of('r' , 1);
//                dist += pos;
//            }
            cout << patternCurrChar << " , " << c <<  ", cusror=" << cursor <<endl;
            if(patternCurrChar == c) {
                //cursor = (cursor + 1) % 6;
                dist +=6;
                continue;
            }
            int pos = str.find_first_of(c , cursor);
            if(pos == string::npos) {
                dist += abs(6 - cursor);
                cursor = 0;
                pos = str.find_first_of(c , cursor);
                dist +=  pos;
            } else {
                dist += pos - cursor + (patternCurrChar == c);
                ;
            }
           
            cout << "dist =" << dist << endl;
            cursor = pos;
            patternCurrChar = str[cursor];
            
        }
        cout << "dist = " << dist << endl;
        
        
    }
    
};
