// Justine C. Escueta
// COE251
// Prof: Engr. Marlon Bagara

// Acitvity 5

// Libraries
#include <iostream>
#include <conio.h>
#include <iomanip>
#include <math.h>
#include <windows.h>
#include <process.h>
#include <fstream>
#include <time.h>

// using namespace
using namespace std;

// gotoxy
void gotoxy (int,int);
void clrscr();
void gotoxy(int x,int y)
{
	HANDLE hConsoleOutput;
	COORD dwCursorPosition;
	cout.flush();
	dwCursorPosition.X=x;
	dwCursorPosition.Y=y;
	hConsoleOutput=GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleCursorPosition(hConsoleOutput,dwCursorPosition);
}
void clrscr()
{
	system("cls");
}

// Function prototype
float _tofitem(float, float);
float _discountr(float);
float _discdue(float, float);
float _tpurchase(float, float, float);


// Main Function
int main()
{
	// Declaration of Variables
	string _name, _item1, _item2, _item3;
	float _price1, _price2, _price3, _qnty1, _qnty2, _qnty3, _total1, _total2, _total3;
	
	// Open a file in write mode 
	ofstream copy;
	copy.open("receipt", ios::app); // Opening a file and creating a namefile
	
			// Current date and time
			time_t now = time(0);
			
			// convert now to string form
			char* dt = ctime(&now);
	
	//  C O N S O L E  SECTION
	// T O T A L  P U R C H A S E  &  D I S C O U N T  R A T E  SECTION  FOR CONSOLE
	
	// Header
	gotoxy(16, 2); cout<<"D I S C O U N T S"; 
	
	// Line 
	gotoxy(2, 3); cout<<"============================================"; // lINE ABOVE
	gotoxy(2, 10); cout<<"============================================"; // LINE BELOW
	
	// Print for conversion for discount
	gotoxy(4, 4); cout<<"Total Purchase";
	gotoxy(4, 5); cout<<"1000  -  5000";
	gotoxy(4, 6); cout<<"5001  -  8000";
	gotoxy(4, 7); cout<<"8001  -  10000";
	gotoxy(3, 8); cout<<"10001  -  15000";
	gotoxy(3, 9); cout<<"15001  -  above";
	
	// Print for discount rate
	gotoxy(30, 4); cout<<"Discount Rate";
	gotoxy(35, 5); cout<<"5%";
	gotoxy(35, 6); cout<<"10%";
	gotoxy(35, 7); cout<<"12%";
	gotoxy(35, 8); cout<<"15%";
	gotoxy(35, 9); cout<<"20%";
	
	// G R O C E R Y  S T O R E  SECTION  FOR  CONSOLE
	
	// Print for Customer name
	gotoxy(7, 12); cout<<"Enter Customer's Name: ";
	
	// Header 
	gotoxy(35, 14); cout<<"Justine C. Escueta"; // Header for my name
	gotoxy(32, 15); cout<<"G R O C E R Y  S T O R E";  // Header for Grocery store
	
	// line
	gotoxy(12, 18); cout<<"=============================================================";  // LINE ABOVE
	gotoxy(12, 22); cout<<"=============================================================";  // LINE BELOW
	
	// Print for table's item, price, qnty, total
	gotoxy(15, 17); cout<<"ITEM:";
	gotoxy(33, 17); cout<<"PRICE";
	gotoxy(50, 17); cout<<"QNTY";
	gotoxy(67, 17); cout<<"TOTAL";
	
	// Print for Number
	gotoxy(12, 19); cout<<"1.";
	gotoxy(12, 20); cout<<"2.";
	gotoxy(12, 21); cout<<"3.";
	
	// I N P U T  S E C T I O N  F O R  G R O C E R Y  SECTION
	
	// Input for name
	gotoxy(30, 12);	
	getline(cin, _name); // allows full name with spaces, so it include spaces
	
	// Input and Output for 1st row
	gotoxy(15, 19); getline(cin, _item1); // for item, and getline is to get item with spaces
	gotoxy(33, 19); cin>>_price1; // for price 
	gotoxy(51, 19); cin>>_qnty1; // for quantity
	// Output
	gotoxy(66, 19); cout<<fixed<<setprecision(2)<<_tofitem(_price1, _qnty1);
	cin.ignore(); // To flush the newline character
	
	// Input and Output for 2nd row
	gotoxy(15, 20); getline(cin, _item2); // for item, and getline is to get item with spaces
	gotoxy(33, 20); cin>>_price2; // for price 
	gotoxy(51, 20); cin>>_qnty2; // for quantity
	// Output
	gotoxy(66, 20); cout<<fixed<<setprecision(2)<<_tofitem(_price2, _qnty2);
	
	cin.ignore(); // To flush the newline character
	
	// Input and Output for 3rd row
	gotoxy(15, 21); getline(cin, _item3); // for item, and getline is to get item with spaces
	gotoxy(33, 21); cin>>_price3; // for price 
	gotoxy(51, 21); cin>>_qnty3; // for quantity
	// Output
	gotoxy(66, 21); cout<<fixed<<setprecision(2)<<_tofitem(_price3, _qnty3);
	
	cin.ignore(); //To flush the newline character
	
	//  T R A N S A C T I O N   D E T A I L S   SECTION
	// Output for Total Purchase, I use function here then inside parameters is the total of each item
	gotoxy(32, 24);
	cout << "Total Purchase = " << fixed << setprecision(2)
	     << _tpurchase(_tofitem(_price1, _qnty1), // total of item 1
	                   _tofitem(_price2, _qnty2), // total of item 2
	                   _tofitem(_price3, _qnty3)); // total of item 3
	
	// Discount Rate, I use function, then inside the parameters of _discountr is the current value of _tpurchase, like the value of total purchase above
	gotoxy(32, 25);
	cout << "Discount Rate = " << fixed << setprecision(2)
	     << _discountr(_tpurchase(_tofitem(_price1, _qnty1), 
	                              _tofitem(_price2, _qnty2), // this is the previously used function _tpurchase and also the paramters inside is ofcourse included
	                              _tofitem(_price3, _qnty3))) * 100 
	     << "%";
	
	// Discount Due, I use function, then inside the parameters, I multiplied the current value of _tpurchase to the current value of the discount rate above
	gotoxy(32, 26);
	cout << "Discount Due = " << fixed << setprecision(2)
	     << _discdue(_tpurchase(_tofitem(_price1, _qnty1), 
	                            _tofitem(_price2, _qnty2), // function _tpurchase and parameters inside it that's required then to multiply it to _discountr then also include the parameters inside that function
	                            _tofitem(_price3, _qnty3)),
	                 _discountr(_tpurchase(_tofitem(_price1, _qnty1), // _discountr function then included also is the parameters and this is just previously used above to get the value of discout due, but without * 100 to get the true value of discount due
	                                       _tofitem(_price2, _qnty2), 
	                                       _tofitem(_price3, _qnty3))));
	
	// Payable Due, so basically here i used all the function and parameters inside them that is previously used to get the Payable due
	gotoxy(32, 27);
	cout << "Payable Due = " << fixed << setprecision(2)
	     << _tpurchase(_tofitem(_price1, _qnty1),
	                   _tofitem(_price2, _qnty2), // this is the value of _tpurchase and also included is the parameters to get the total of all item
	                   _tofitem(_price3, _qnty3))
	        - _discdue(_tpurchase(_tofitem(_price1, _qnty1),
	                              _tofitem(_price2, _qnty2), // here is the function _discdue and also the parameters inside that, that is also previously used
	                              _tofitem(_price3, _qnty3)),
	                   _discountr(_tpurchase(_tofitem(_price1, _qnty1),
	                                         _tofitem(_price2, _qnty2), // here is _discountr, and the parameters inside is the parameters used to get the discountrate
	                                         _tofitem(_price3, _qnty3))));

	
    //  R E C E I P T  SECTION

    // For time	in receipt	
    copy << "\nThe local time and date is: " << dt << endl;

    //  D I S C O U N T  T A B L E  SECTION
    copy << "\n\t\tD I S C O U N T S" << endl; // Receipt for Header
    copy << "==================================================" << endl; // Receipt for line
    copy << "\tTotal Purchase\t\tDiscount Rate\n"; // Receipt for the print total purchase and discount rate
    copy << "\t1000  -  5000\t\t     5%\n";
    copy << "\t5001  -  8000\t\t     10%\n";
    copy << "\t8001  -  10000\t\t     12%\n"; // Receipt for the total purchase and conversion to percent
    copy << "\t10001 -  15000\t\t     15%\n";
    copy << "\t15001 -  above\t\t     20%\n";
	copy << "=================================================="<<endl; // Receipt for line

    // Receipt for Customer name
    copy << "Customer's Name: " << _name << endl;

	// G R O C E R Y  S T O R E  SECTION
	
    // Receipt for Store header
    copy << "\n\t       Justine C. Escueta\n"; // For my name
    copy << "\t    G R O C E R Y  S T O R E\n"; // For the grocery sotre
	
    copy << "==================================================" << endl; // Receipt for Line
    copy << "ITEM\t\tPRICE\tQNTY\tTOTAL" << endl; // Receipt for the print ITEM, PRICE, QNTY, AND TOTAL
    copy << "==================================================" << endl; // Receipt for line

    // Receipt for Item details
   	copy << "1. " <<_item1 << "\t\t" 
	   	 << _price1 << "\t" << _qnty1 << "\t" << _tofitem(_price1, _qnty1) << endl; 
	copy << "2. " << _item2 << "\t" 
		 << _price2 << "\t" << _qnty2 << "\t" << _tofitem(_price2, _qnty2) << endl; 
 	copy << "3. " << _item3 << "\t" 
	 	 << _price3 << "\t" << _qnty3 << "\t" << _tofitem(_price3, _qnty3) << endl; 

	// Receipt for Line
    copy << "==================================================" << endl;

	//  T R A N S A C T I O N   D E T A I L S   SECTION
	// Reminder: The explanation here is above, in the CONSOLE SECTION, or in the output and input code section of the code
	// Receipt for total purchase
    copy << "\t    Total Purchase = " << fixed << setprecision(2)
         << _tpurchase(_tofitem(_price1, _qnty1),
                       _tofitem(_price2, _qnty2),
                       _tofitem(_price3, _qnty3)) << endl;
	// Receipt for discount rate
    copy << "\t    Discount Rate = " << fixed << setprecision(2)
         << _discountr(_tpurchase(_tofitem(_price1, _qnty1),
                                  _tofitem(_price2, _qnty2),
                                  _tofitem(_price3, _qnty3))) * 100
         << "%" << endl;
	// Receipt for discount due
    copy << "\t    Discount Due = " << fixed << setprecision(2)
         << _discdue(_tpurchase(_tofitem(_price1, _qnty1),
                                _tofitem(_price2, _qnty2),
                                _tofitem(_price3, _qnty3)),
                     _discountr(_tpurchase(_tofitem(_price1, _qnty1),
                                           _tofitem(_price2, _qnty2),
                                           _tofitem(_price3, _qnty3)))) << endl;
	// Receipt for payaple due
    copy << "\t    Payable Due = " << fixed << setprecision(2)
         << _tpurchase(_tofitem(_price1, _qnty1),
                       _tofitem(_price2, _qnty2),
                       _tofitem(_price3, _qnty3))
            - _discdue(_tpurchase(_tofitem(_price1, _qnty1),
                                  _tofitem(_price2, _qnty2),
                                  _tofitem(_price3, _qnty3)),
                       _discountr(_tpurchase(_tofitem(_price1, _qnty1),
                                             _tofitem(_price2, _qnty2),
                                             _tofitem(_price3, _qnty3)))) << endl;

	// Receipt for Line
    copy << "==================================================" << endl;
    
	// Close the opened file 
	copy.close();
	
	getch();
} // end of main function

// S U B F U N C TI O N
float _tofitem(float a, float b) // Subfunction for total price of the item
{
	// Declaration of Vatiables
	float _totali;
	
	// Variable Initialization
	_totali = a * b;
	
	return _totali; // return value of _total to _tofitem
} // end of the subfunction

float _tpurchase(float x, float y, float z) // Subfunction for total purchase 
{ 
	// Declaration of variable 
	float _totalp; 

	// Variable Initialization 
	_totalp = x + y + z; 

	return _totalp; // return value of _totalp to _tpurchase 

} // end of the subfunction

float _discountr(float a) // Subfunction for discount rate
{
	// Using if-else if- else statement for conversion, these are all decimal for the reason of it need to be decimal since it will be multiplied to get the discount due
	if(a > 15000) return 0.2; // for 0.2 or 20%
	else if(a > 10000) return 0.15; // for o.15 or 15%
	else if(a > 8000) return 0.12; // for 0.12 or 12%
	else if(a > 5000) return 0.10; // for 0.10 or 10%
	else if(a >= 1000) return 0.05; // for 0.05 or 5%
	else return 0;                // for 0%, below 1000
} // end of the subfunction

float _discdue(float a, float b) // Subfunction for discount due
{
	// Declaration of Variables
	float _discountdue;

	// Variable Initialization
	_discountdue = a * b;
	
	return _discountdue; // return value of _discountdue to _discdue
} // end of the subfunction