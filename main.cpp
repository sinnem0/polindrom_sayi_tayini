#include <iostream>
#include <cmath>
using namespace std;
int main(){
	setlocale(LC_ALL,"Turkish");
	int i,sayi,bs=0,toplam=0;
	cout<<"Sayý giriniz->";
	cin>>sayi;
	
	for(i=sayi;i>0;i/=10)
	bs++;
	
	for(i=sayi;i>0;i/=10){
	toplam+=(i%10)*pow(10,(bs-1));
	bs--;}
	if(sayi==toplam){
	
	cout<<"Polindrom sayý";}
	else{

	cout<<"Polindrom deðil";}
	
	
	
	
	
	
	
	return 0;
}




