//program:Voltage divider designer
//This program asks the user for desired voltage ratio
//The program allows selection of resistor series
//The program finds the best resistor pair from the chosen series that gives the closest ratio to the target
//It then displays resistor values and the percentage error
#include<iostream>
#include<cmath>//allows use of fabs

// Stored resistor values for E12 series
const double E12standardvalues[] = {
    10,12,15,18,22,27,33,39,47,56,68,82,

};
//stored resistor values for E24 series
const double E24standardvalues[] = {
    10,11,12,13,15,16,18,20,22,24,27,30,
    33,36,39,43,47,51,56,62,68,75,82,91,
};

//variables to hold the target ratio and the best solutions found
double targetratio;
double bestR1=0;
double bestR2=0;
double besterror=1000000;
double error;
double ratio;
void findbestpairE24(){
for (double R1:E24standardvalues){
    for(double R2:E24standardvalues){
            ratio=R2/(R1+R2);
    error=std::fabs(((ratio-targetratio)/targetratio)*100);
    if (error<besterror){
        besterror=error;
        bestR1=R1; //stores best R1
        bestR2=R2; //stores best R2
    }

    }
}
}
//Function to find  the best resistor pair from E12 series
void findbestpairE12(){
for (double R1:E12standardvalues){
    for (double R2:E12standardvalues){
        ratio=R2/(R1+R2);
        error=std::fabs(((ratio-targetratio)/targetratio)*100);
        if (error<besterror){
            besterror=error;//updates best error
            bestR1=R1;// stores best R1
            bestR2=R2;// stores best R2

        }
    }
}
}
int main(){
int choice; //User's series choice(1 for E12 and 2 for E24)
char answer;// User responce for continuing
do{
  //Input validation loop:Ensures target ratio is between 0 and 1
        do{
std::cout<<"Enter your desired target ratio:\n";
std::cout<<"The target ratio should not be <=0 or =>1:";
std::cin>>targetratio;
if(targetratio<=0||targetratio>=1){
    std::cout<<"Invalid input\n";
    std::cout<<"The error must be between 0 and 1\n";
    std::cout<<"Try again\n";
}
        }while(targetratio<=0||targetratio>=1);
 //Ask the user to select resistor series
std::cout<<"Enter desired resistor series(1(E12),2(E24):";
std::cin>>choice;
 //Finds the appropriate search based on choice
switch(choice){
case 1:
    findbestpairE12();
    break;
case 2:
    findbestpairE24();
    break;
default:
    std::cout<<"invalid choice";



}
//Output the best resistor values and the resulting percentage error
std::cout<<"R1:"<<bestR1<<"\n";
std::cout<<"R2:"<<bestR2<<"\n";
std::cout<<"error:"<<besterror<<"%\n";
// Asks if the user wants to continue
std::cout<<"Do you want to continue?(y(yes),no(any letter)):";
std::cin>>answer;
}
while (answer=='y'||answer=='Y');// Its repeated if the user answers y or Y
std::cout<<"THANK YOU AND HAVE A NICE DAY\n";

return 0;
}
