#include<iostream>
using namespace std;

class Number{
    int x = 20;
    public:
    void guessNumber(){
        int num;
        int i;
        while(1){
        cout<<"Enter a number between 1 and 50: "<<endl;
        cin>>num;
        if(num==x){
            cout<<"You guess in"<<i<<" attempts.";
            break;
        }
        else if(num>x){
            cout<<"Thats is above the target."<<endl;
        }
        else{
            cout<<"Thats below the target."<<endl;
        }
        i++;
    }
    }
};
int main(){
    Number num1;
    num1.guessNumber();
}