// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

int main (){
    srand(time(0));
    
    cout << "Press Enter 3 times to reveal your future.\n";
    for(int i = 0 ; i < 3 ; i++){
        cin.get();
    }
    
    string grades[] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};
    int x = rand() % 9;
    
    cout << "You will get " << grades[x] << " in this 261102.\n";
     
     return 0;
}