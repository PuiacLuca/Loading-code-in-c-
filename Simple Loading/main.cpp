#include <iostream>
#include <chrono>
#include<thread>
#include<windows.h>

using namespace std;

int main()
{
    int n, x;
    n=-1;
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    while (n<100){
this_thread::sleep_for(chrono::milliseconds(50));
            n=n+1;
            if(n>99){
             x=2;}else{
        if(n>75){
        x=14;
        }else{
    if (n>50){
        x=6;
    }else{
    if(n>25){
        x=4;
    }else{
    x=13;
    }
    }
    }
    }
    SetConsoleTextAttribute(hConsole,x);
            cout <<"Loading: "<<n<<"%"<<"\r";
    }
    SetConsoleTextAttribute(hConsole,15);
    cout<<endl;
    return 0;
}
