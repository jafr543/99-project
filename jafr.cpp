#include <iostream>
#include <string>
#include <cmath>
using namespace std;

enum enmonths {jan = 1,feb = 2,mar = 3,apr = 4,may = 5,jun = 6,jul = 7,aug = 8,sep = 9,oct = 10,nov = 11,dec = 12};

int readnumberinrange(string message,int from,int to){
int number = 0;
do{cout << message << endl;
cin >> number;
}while (number<from||number>to);
return number;}


enmonths monthsinyear(){
return (enmonths)readnumberinrange("pleas enter number of day in week you want: " , 0,12); }

string getmonth(enmonths month){
switch (month){
    case enmonths::jan:return "january" ;
    case enmonths::feb:return "february";
    case enmonths::mar:return "march";
    case enmonths::apr:return "april";
    case enmonths::may:return "may";
    case enmonths::jun:return "june";
    case enmonths::jul:return "july";
    case enmonths::aug:return "august";
    case enmonths::sep:return "september";
    case enmonths::oct:return "october";
    case enmonths::nov:return "november";
    case enmonths::dec:return "december";
    default:return "not a months number";} }

int main(){
 cout << getmonth(monthsinyear()) << endl;    }
