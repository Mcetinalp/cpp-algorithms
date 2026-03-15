#include <iostream>
#include <conio.h>

using namespace std;

int main()
{
 int sayi,i=0,diz[321];

 cout<<"lutfen sayiyi giriniz:"<<endl;
 cin>>sayi;
 if (sayi<1)
  {
  cout<<"girilen sayi 0 dan buyuk olmalidir";
  getch();
  return 0;
  }


 while (sayi>0)
 {
  diz[i] = sayi % 2 ;
  sayi=sayi/2;
  i++;
 }
 cout<<"girilen sayinin 2lik karsiligi:"<<endl;

 for (int j=i-1; j >=0; j--) {
 cout<<diz[j];

 }


 getch();
 return 0;



}
