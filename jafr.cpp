#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int randomnumber(int from, int to){

int randnumber = rand() % (to-from+1)+from;
return randnumber; }

void fillaryawithrandomnumbers(int arri[100],int &arrlength){
cout << "Enter number of elemants you want: ";
cin >> arrlength;

for (int i=0;i<arrlength;i++)
    {arri[i]=randomnumber(1,100);}}

void printarri(int arri[100],int arrlength){
for(int i=0;i<arrlength;i++)

    cout << arri[i] << " ";

 }


void addarrayelements(int number,int arri[100],int &arrlength){
arrlength++;
arri[arrlength-1]=number; }

void findoddnumbers(int arrisours[100],int arrdestintion[100],int arrlength,int &arrdestintionlength){
for (int i=0;i<arrlength;i++)
    if (arrisours[i]&2!=0) {addarrayelements(arrisours[i],arrdestintion,arrdestintionlength); }   }

int main(){
srand((unsigned)time(NULL));

int arri[100],arrlength=0,arr2length=0;

fillaryawithrandomnumbers(arri,arrlength);
int arri2[100];

findoddnumbers(arri,arri2,arrlength,arr2length);
cout << "\nArray elements: ";
printarri(arri,arrlength);
cout << "\n\narray odd numbers: ";
printarri(arri2,arr2length);

return 0;}
