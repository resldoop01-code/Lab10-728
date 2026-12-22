#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){
    
    double loan,percent_rate,payPY;
    double percent;
    
    double PrevBalance, Interest, Payment, Total, NewBalance;
    
    int i = 1;
    
	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "Enter interest rate per year (%): ";
	cin >> percent_rate;
	cout << "Enter amount you can pay per year: ";
	cin >> payPY;
	
	percent = percent_rate/100.00;
	PrevBalance = loan;
	Payment = payPY;
	
	//use 'setw' to set width of table and 'left' to set left-alignment
	//you can change input argument of 'setw()' to see the effect
	//Try to change from 'left' to 'right' and see the effect
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	do{
	 cout << fixed << setprecision(2);
	 
	 //EndOfYear#
	 cout << setw(13) << left << i;
	 
	 //PrevBalance
	 cout << setw(13) << left << PrevBalance;
	 Interest = PrevBalance*percent;
	 
	 //Interest
	 cout << setw(13) << left << Interest; 
	 Total = PrevBalance+(PrevBalance*percent);
	 
	 //Total
	 cout << setw(13) << left << Total; 
	 
	 //Payment
	 if(Payment < Total){
	  cout << setw(13) << left << Payment;    
	 }else{//Payment + Final_years
	  cout << setw(13) << left << Total; 
	  Payment = Total;
	  cout << setw(13) << left << Total-Payment; 
	  break;
	 }
	 
	 //NewBalance
	 NewBalance = Total-Payment;
	 cout << setw(13) << left << Total-Payment; 
	 cout << "\n";
	 
	 PrevBalance = NewBalance;
	 i++;
	}while(1);
	

	
	
	return 0;
}
