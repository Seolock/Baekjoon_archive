#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<int> progresses, vector<int> speeds) {
    
    vector<int> answer;
    int len = progresses.size();
    vector<int> duration(len);
    
    for(int i=0;i<len;i++){
        duration[i] = (100-progresses[i])/speeds[i];
        if((100-progresses[i])%speeds[i] != 0) duration[i] ++;
    }
    
    while(!duration.empty()){
        int done = 1;
        if(duration.size()>1){
            for(int i=1;i<duration.size();i++){
                if(duration[i] <= duration[0]) done ++;
                else break;
            }
        }
        answer.push_back(done);
        for(int i=0;i<done;i++){
            duration.erase(duration.begin());
        }
    }
    
    return answer;
}