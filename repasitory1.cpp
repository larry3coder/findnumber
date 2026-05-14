#include <iostream>
#include <cstdlib>
#include <ctime>
int main(){
    double a;
    int b;
    // genaration of random number

    srand(time(0));
    a=rand()%10+1;
    while(true){
        std::cout<<"input the numbe 1-10"<<std::endl;
        std::cin>>b;
        
        if(b>a){
            std::cout<<"your number is bigger"<<std::endl;
        }else if(b<a){
            std::cout<<"your number is smaller"<<std::endl;
        }else{
            std::cout<<"your number is true"<<std::endl;
            break;
        }
    }
} 