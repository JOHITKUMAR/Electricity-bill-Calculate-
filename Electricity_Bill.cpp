#include<iostream>
using namespace std;
void BillCalculate(int unit){
    cout<<"your bill is-->"<<endl;
    if(unit >0 && unit<=100){
        cout<< unit * 2;
    }
    else if(unit>100 && unit<=200){
        cout<<100*2 + (unit - 100) * 3;
    }
    else if (unit>200 && unit<=500){
       cout<< 100*2 + 100*3 + (unit - 200) * 5;
    }
    else if(unit>500 && unit<=1000){
        cout<< 100*2 + 100*3 + 300*5 + (unit - 500) * 7;
    }
    else{
        cout<< 100*2 + 100*3 + 300*5 + 500*7 + (unit - 1000) * 10;
    }
}
int main (){
    int x;
    cout<<"Enter your unit used-->"<<endl;
    cin>>x;
    BillCalculate(x);

}