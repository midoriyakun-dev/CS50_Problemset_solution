#include<iostream>
#include<vector>
#include<string>

using namespace std;

void drawpattern();

int main(int argc,int argv[]){
    if (argv[2] <= 1){
        cout<<"Please enter a positive height(positive integer) to visualize the mario brick\n";
        return 1;
    }
    else if (argv[2] >= 2){
        int height = argv[2];
        int inclination = 1 ;         //By default inclination is 1 and if you enter 3 pyramid but thats hidden surprise
        cout<<"Enter the inclination : \n 1).Left inclined \n 2).Right inclined \n";
        cin>>inclination;
        drawpattern(height,inclination);
    }
    else {
        cout<<"What the HELL u want to do ?? Just input height >1 then 1,2 for inclination, its that easy BUDDY ";
    }
}

void drawpattern(int height,int inclination){
    
    if(inclination == 1){                    //left inclined
        for ( auto i : n ; i++ ) {
            for ( auto j : i ; j++ ){
                cout<<"*";
            } 
            cout<<"\n";       
        }
    }
    else if (inclination == 2){              //right inclinced
    
    }
    else {                                   //center pyramid

    }
}