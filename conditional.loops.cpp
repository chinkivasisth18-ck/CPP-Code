# include <iostream>
using namespace std;

int main(){
//   if-else condition -

    //  vote -


    int age = 20;
    if(age>=18){
        cout<<"u can vote - "  <<endl;
    }else{
        cout<<"u cannot vote - " << endl;
    }



    //  positive or negative - 


    int n=-23;
    if(n>=0){
        cout<<"positive no. - " << n <<endl;
    }else{
        cout<<"negative no. - "<< n << endl;
    }


    // odd or even -


    int a;
    cout << "Enter ur number - ";
    cin >> a;

    if(a%2==0){
        cout << "print even \n"; 
    }else{
        cout << "print odd \n";
    }


    //  if-else if-else condition-

    int marks;

    cout << "Enter marks : ";
    cin >> marks;
   

    if(marks>=90){
        cout <<"A \n";
    }
    else if(marks>=80 && marks<90){
        cout << "B \n";
    }
    else if(marks>=70 && marks<80){
        cout << "C \n";
    }else{
        cout << "Average";
    }


    //  problem 1- find char lowercase or uppercase:


    char ch;
    cout << "Enter char : ";
    cin >> ch;

    if(ch>='a' && ch<'z'){
        cout << "lowercase \n";
    }else {
        cout << "uppercase \n";
    }



    
    return 0;
}