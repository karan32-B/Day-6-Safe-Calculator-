#include <iostream>
#include <stdexcept>
#include <limits>

using namespace std;

int main(){
    double num1, num2, num3;
    char cp;
    char choice;

    cout<< " -- SIMPLE FAST CALCULATOR --" <<endl;

    while(true){
        try{
            cout<<"Enter your first number:";
            if(!(cin>>num1)){
                throw runtime_error("Invalid input! Please enter a number");
            }
            cout<<"choose any one operator of the following:  + , - , * , /   :  ";
            cin>>cp;

            cout<<"Enter your second number:";
            if(!(cin>>num2)){
                throw runtime_error("Invalid input! please enter a number");

            }

            if(cp == '+'){
                cout<<"Your Result(ADDITION):"<<num1+num2<<endl;
            }else if(cp == '-'){
                cout<<"Your Result(SUBTRACTION):"<<num1-num2<<endl;

            }else if(cp == '*'){
                cout<<"Your Result(MULTIPLICATION):"<<num1*num2<<endl;
            }else if(cp == '/'){
                if(num2 ==0){
                    throw runtime_error("Error: Division by zero is not allowed! Please change Denominator");
                    break;
                }
                cout<<"Your Result(DIVISION):"<<num1/num2<<endl;
            }else{
                throw runtime_error("Error: Invalid operator");
            }
        }

        catch ( const runtime_error& e){
            cout<<e.what()<<endl;
            cin.clear(); // For clean the error
            cin.ignore(2000);
        }

        cout<<"Do you want to continue? ( Yes(y) / NO(n) ): ";
        cin>>choice;
        if( choice == 'n' || choice == 'N'){
            break;
        }
    }
    return 0;
}