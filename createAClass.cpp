#include <iostream>
#include <vector>
using namespace std;
class function
{
private:
    int calls = 0;
    vector<int> prev;
    int add (int a, int b){
        return a+b;}
public:
    void callfunc(int a, int b){
        calls++;
        prev.push_back(add(a,b));
        cout<<endl<<add(a,b);
    }
    void printPrev(){
        for (int i = 0; i < prev.size(); i++)
        {
            cout<< endl<<prev[i];
        }
        
    }
};
