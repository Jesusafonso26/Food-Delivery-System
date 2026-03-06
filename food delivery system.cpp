#include<iostream>
#include<conio.h>
#include<string>
#include<cstdlib>
#include<ctime>
#include<iomanip>
#include<Windows.h>
#include<fstream>
#include <thread>
#include <chrono>
#include <vector>

using namespace std;

class signin {
	virtual bool login() = 0;
	virtual void signup() = 0;
};
class person :public signin {
protected:
	string name, address, password, conpass, phone, city;
public:
	void signup() {
		system("cls");
		cout << setw(15) << " " << setw(30) << setfill('*') << "" << " SIGN-UP " << setw(30) << "" << "\n\n";
		cout << setw(50) << setfill(' ') << "Enter username: ";
		cin >> name;
		cout << setw(50) << endl << "Enter your address: ";
		cin >> address;
		cout << setw(50) << endl << "Enter city(margoa, canacona, panjim): ";
		cin >> city;
		cout << setw(50) << endl << "Enter your phone no.: ";
		cin >> phone;
		cout << setw(50) << endl << "Enter password: ";
		cin >> password;
		while (1) {
			cout << setw(50) << endl << "Confirm password: ";
			cin >> conpass;
			if (conpass == password) {
				cout << "\n\n" << setw(10) << " " << setw(30) << setfill('*') << "" << " Login successful! " << setw(30) << "" << "\n\n";
				ofstream file("user.txt", ios::trunc);
				ofstream ifile("user.txt", ios::app);
				if (ifile.is_open()) {
					ifile << name << " " << password << " " << city << "\n";
				}
				else {
					cout << "\nUnable to open file to sign-up" << endl;
				}
				ifile.close();
				break;
			}
			else {
				cout << setw(50) << "Passwords not matched" << endl;
			}
		}
	}
	void putlogin() {
		cout << endl << "Name: " << name;
		cout << endl << "Address: " << address;
		cout << endl << "City: " << city;
		cout << endl << "Phone no.: " << phone << endl;
		cout << "\n\n";
	}
	string cityr() {
		return city;
	}
	bool login() {
		system("cls");
		string fileuser, p, filepass, username, spassword, filecity;
		cout << setw(15) << " " << setw(30) << setfill('*') << "" << " LOGIN " << setw(30) << "" << "\n\n";
		cout << setw(50) << setfill(' ') << "Enter username: ";
		cin >> username;
		cout << setw(50) << endl << "Enter password: ";
		cin >> spassword;
		ifstream ofile("user.txt");
		if (ofile.is_open()) {
			while (ofile >> fileuser >> filepass >> filecity) {
				if (fileuser == username && filepass == spassword) {
					cout << "\n\n" << setw(33) << setfill(' ') << "" << " Login successful! " << setw(30) << "" << "\n\n";
					ofile.close();
					city = filecity;
					return true;
				}
				else {
					ofile.close();
					cout << "Invalid credentials, please try again.\n";
					return false;
				}
			}
		}
		else {
			cout << "Error opening file for login.\n";
			return false;
		}
	}
};
class restaurant :public person {
protected:
	int rating;
	string rest_namea;
	string rest_adda;
	string rest_typea;
	string phonea;
	string rest_nameb;
	string rest_addb;
	string rest_typeb;
	string phoneb;
	string rest_namec;
	string rest_addc;
	string rest_typec;
	string phonec;

	string rest_named;
	string rest_addd;
	string rest_typed;
	string phoned;

	string rest_namee;
	string rest_adde;
	string rest_typee;
	string phonee;

	string rest_namef;
	string rest_addf;
	string rest_typef;
	string phonef;

	string rest_nameg;
	string rest_addg;
	string rest_typeg;
	string phoneg;

	string rest_nameh;
	string rest_addh;
	string rest_typeh;
	string phoneh;

	string rest_namei;
	string rest_addi;
	string rest_typei;
	string phonei;
public:
	restaurant() {
		rest_namea = "The Drool Company";
		rest_adda = "Margoa,Salcete,Goa,India";
		rest_typea = "Hamburger Restaurant";
		phonea = "1247632864";
		rest_nameb = "Wow Momo";
		rest_addb = "Margao,Salcete,Goa,India";
		rest_typeb = "Thai,Chinese";
		phoneb = "5466782864";
		rest_namec = "Olafs Creamery";
		rest_addc = "Margao,Salcete,Goa";
		rest_typec = "Cafe";
		phonec = "4667872864";

		rest_named = "Fisherman's Local Bar & Restaurant";
		rest_addd = "Palolem beach,Canacona,Goa";
		rest_typed = "Seafood,Coastal";
		phoned = "9274485663";

		rest_namee = "Bibhitaki Vegan & Vegeterian Cafe";
		rest_adde = "Mohanbagh,Canacona,Goa";
		rest_typee = "Vegan Restaurant";
		phonee = "3486349753";

		rest_namef = "Kala Bahia";
		rest_addf = "Coloumb Bay,Canacona,Goa";
		rest_typef = "Italian";
		phonef = "7939300779";

		rest_nameg = "Barbeque Nation";
		rest_addg = "Caculo Mall, Panaji , Goa";
		rest_typeg = "North Indian, BBQ";
		phoneg = "6486248236";

		rest_nameh = "The Fisherman's Wharf";
		rest_addh = "Panaji, Goa";
		rest_typeh = "Seafood, Goan, North Indian";
		phoneh = "7824846664";

		rest_namei = "Soul Curry";
		rest_addi = "Panaji, Goa";
		rest_typei = "North Indian, Chinese";
		phonei = "3425654734";
	}
	~restaurant() {
		cout << "object destroyed";
	}
	void rest_rating() {
		cout << endl << "Please rate our restaurant(from 1 to 5)\n";
		cin >> rating;
		cout << "Your rating: ";
		for (int i = 0; i < rating; i++) {
			cout << "*";
		}
		cout << "\nThank you for your rating!";
	}
	friend class dis_restaurant;
};
class dis_restaurant {
public:
	void disp_rest(restaurant& a) {
		if (a.city == "margao") {
			cout << setw(30) << setfill('*') << "" << " Restaurants Near You " << setw(30) << "" << endl;
			cout << "\n1.\t" << a.rest_namea << "\n\t" << "Address: " << a.rest_adda << "\n\t" << "Type: " << a.rest_typea << "\n\t" << "Phone no.: " << a.phonea << "\n\n";
			cout << "2.\t" << a.rest_nameb << "\n\t" << "Address: " << a.rest_addb << "\n\t" << "Type: " << a.rest_typeb << "\n\t" << "Phone no.: " << a.phoneb << "\n\n";
			cout << "3.\t" << a.rest_namec << "\n\t" << "Address: " << a.rest_addc << "\n\t" << "Type: " << a.rest_typec << "\n\t" << "Phone no.: " << a.phonec << "\n\n";
			cout << "Enter the restaurant no. of your choice" << endl;
		}
		else if (a.city == "canacona") {
			cout << setw(30) << setfill('*') << "" << " Restaurants Near You " << setw(30) << "" << endl;
			cout << "\n1.\t" << a.rest_named << "\n\t" << "Address: " << a.rest_addd << "\n\t" << "Type: " << a.rest_typed << "\n\t" << "Phone no.: " << a.phoned << "\n\n";
			cout << "2.\t" << a.rest_namee << "\n\t" << "Address: " << a.rest_adde << "\n\t" << "Type: " << a.rest_typee << "\n\t" << "Phone no.: " << a.phonee << "\n\n";
			cout << "3.\t" << a.rest_namef << "\n\t" << "Address: " << a.rest_addf << "\n\t" << "Type: " << a.rest_typef << "\n\t" << "Phone no.: " << a.phonef << "\n\n";
			cout << "Enter the restaurant no. of your choice" << endl;
		}
		else if (a.city == "panjim") {
			cout << setw(30) << setfill('*') << "" << " Restaurants Near You " << setw(30) << "" << endl;
			cout << "\n1.\t" << a.rest_nameg << "\n\t" << "Address: " << a.rest_addg << "\n\t" << "Type: " << a.rest_typeg << "\n\t" << "Phone no.: " << a.phoneg << "\n\n";
			cout << "2.\t" << a.rest_nameh << "\n\t" << "Address: " << a.rest_addh << "\n\t" << "Type: " << a.rest_typeh << "\n\t" << "Phone no.: " << a.phoneh << "\n\n";
			cout << "3.\t" << a.rest_namei << "\n\t" << "Address: " << a.rest_addi << "\n\t" << "Type: " << a.rest_typei << "\n\t" << "Phone no.: " << a.phonei << "\n\n";
			cout << "Enter the restaurant no. of your choice" << endl;
		}
		else {
			cout << "Sorry we do not have our services in your area";
		}
	}
};
class menu :public restaurant {
protected:
	string food_type1 = "Burger";
	string food_name1 = "Original Juicy Chicken Grilled Burger";
	int price1 = 219;
	string discription1 = "Juicy grilled chicken patty, inhouse mayo served with veggies on a freshly baked bun.";

	string food_type2 = "Shake";
	string food_name2 = "Berry Fusion Blast Thick Shake";
	int price2 = 159;
	string discription2 = "Delicious fusion of strawberries and blueberries. Ideal for berry lovers.";

	string food_type3 = "Momos";
	string food_name3 = "Chicken Darjeeling Momo in Molten Cheesy Sauce";
	int price3 = 309;
	string discription3 = "Chicken Darejeeling Steam Momos, tossed in Molten Cheesy Sauce. We do not serve any Red & Green Sauce [5 Pcs].";

	string food_type4 = "Burger";
	string food_name4 = "Chicken Cheese Moburg";
	int price4 = 189;
	string discription4 = "Burger filled with crispy Chicken Cheese fried Momos and topped with red and green sauce and mayonnaise. We don serve any sauce or mayonnaise or Dips. Dips can be ordered separately.";

	string food_type5 = "Pastry";
	string food_name5 = "Chocolate Cheese Cake";
	int price5 = 190;
	string discription5 = "Experience pure chocolate decadence with our Chocolate Cheesecake.Creamy cheesecake infused with rich cocoa, atop a crunchy chocolate cookie crust, finished with a luscious chocolate ganache drizzle.A luxurious dessert for the true chocolate lover.";

	string food_type6 = "Cookies";
	string food_name6 = "Coconut Cherry Drops";
	int price6 = 75;
	string discription6 = "Treat yourself to our handmade mouthwatering cookies, hot out of the oven. Perfect for any sweet craving";

	string food_type7 = "Seafood";
	string food_name7 = "Seafood Special Thali";
	int price7 = 700;
	string discription7 = "Delicious fusion of seafood and goan taste with exquisite fish";

	string food_type8 = "Alcohol";
	string food_name8 = "Goan Feni(60ml)";
	int price8 = 80;
	string discription8 = "Handcrafted traditional goan feni which will take you to a trip to heaven";

	string food_type9 = "Pasta";
	string food_name9 = "Creamy Cauliflower Alfredo Pasta";
	int price9 = 320;
	string discription9 = "Vegan, creamy and delicious alfredo pasta";

	string food_type10 = "Pastry";
	string food_name10 = "Raw Cheesecake";
	int price10 = 280;
	string discription10 = "Exquisite raw cheesecake that wont disapoint you";

	string food_type11 = "Arancini";
	string food_name11 = "Classic Arancini with Zafferano mayonnaise";
	int price11 = 400;
	string discription11 = "Small risotto balls with mozzarella, peas & tomato sauce";

	string food_type12 = "drinks";
	string food_name12 = "Tropical Sundowner";
	int price12 = 500;
	string discription12 = "White, dark rum, lime juice, orange juice, passion fruit, almond syrup";

	string food_type13 = "BBQ";
	string food_name13 = "Barbeque in a Box (Non Veg) Premium (With Prawns and Mutton)";
	int price13 = 1249;
	string discription13 = "[Six Starters] - Chilly Garlic Prawns (6 Pcs) + Chicken Tikka (4 Pcs) + Chicken Wings (6 Pcs) + Fish Tikka (6 Pcs)  [Main Course] - Butter Chicken + Mutton Rogan Josh + Dal Makhani + Chicken Dum Biryani  [Three Desserts] - Angoori Jamun (8 Pcs) . A premium Barbeque Nation buffet served at home.";

	string food_type14 = "Biryani";
	string food_name14 = "Chicken Tikka Biryani";
	int price14 = 399;
	string discription14 = "Boneless Chicken chunks marinated in authentic tikka masala and grilled on skewers and layered between aromatic rice. Served with Raita & Salan. Kcal - 814.";

	string food_type15 = "Contienental";
	string food_name15 = "Country Fried Chicken";
	int price15 = 490;
	string discription15 = "Chicken breast marinated and crumb fried served with French fries and garlic mayonnaise.";

	string food_type16 = "Steak";
	string food_name16 = "Steak And Mash";
	int price16 = 620;
	string discription16 = "Tenderloin steak served with mashed potatoes and your choice of sauce: red wine/ pepper/ mushroom.";

	string food_type17 = "Biryani";
	string food_name17 = "Murgh Biryani";
	int price17 = 360;
	string discription17 = "A rice dish with vegetables, chicken marinated in yogurt and warm spices such as turmeric, red chilli powder and garam masala.";

	string food_type18 = "Fried Rice";
	string food_name18 = "Chicken Schezwan Fried Rice";
	int price18 = 310;
	string discription18 = "An Indo Chinese dish, a combination of rice and chicken cooked with vegetables in schezwan sauce.";
public:
	void menu1() {
		cout << "\n1.\t" << food_name1 << "\n\t" << "Type: " << food_type1 << "\n\t" << "price: " << price1 << "\n\t" << "Description: " << discription1 << "\n\n";
		cout << "2.\t" << food_name2 << "\n\t" << "Type: " << food_type2 << "\n\t" << "price: " << price2 << "\n\t" << "Description: " << discription2 << "\n\n";
	}
	void menu2() {
		cout << "\n1.\t" << food_name3 << "\n\t" << "Type: " << food_type3 << "\n\t" << "price: " << price3 << "\n\t" << "Description: " << discription3 << "\n\n";
		cout << "2.\t" << food_name4 << "\n\t" << "Type: " << food_type4 << "\n\t" << "price: " << price4 << "\n\t" << "Description: " << discription4 << "\n\n";
	}
	void menu3() {
		cout << "\n1.\t" << food_name5 << "\n\t" << "Type: " << food_type5 << "\n\t" << "price: " << price5 << "\n\t" << "Description: " << left << discription5 << "\n\n";
		cout << "2.\t" << food_name6 << "\n\t" << "Type: " << food_type6 << "\n\t" << "price: " << price6 << "\n\t" << "Description: " << discription6 << "\n\n";
	}
	void menu4() {
		cout << "\n1.\t" << food_name7 << "\n\t" << "Type: " << food_type7 << "\n\t" << "price: " << price7 << "\n\t" << "Description: " << discription7 << "\n\n";
		cout << "2.\t" << food_name8 << "\n\t" << "Type: " << food_type8 << "\n\t" << "price: " << price8 << "\n\t" << "Description: " << discription8 << "\n\n";
	}
	void menu5() {
		cout << "\n1.\t" << food_name9 << "\n\t" << "Type: " << food_type9 << "\n\t" << "price: " << price9 << "\n\t" << "Description: " << discription9 << "\n\n";
		cout << "2.\t" << food_name10 << "\n\t" << "Type: " << food_type10 << "\n\t" << "price: " << price10 << "\n\t" << "Description: " << discription10 << "\n\n";
	}
	void menu6() {
		cout << "\n1.\t" << food_name11 << "\n\t" << "Type: " << food_type11 << "\n\t" << "price: " << price11 << "\n\t" << "Description: " << discription11 << "\n\n";
		cout << "2.\t" << food_name12 << "\n\t" << "Type: " << food_type12 << "\n\t" << "price: " << price12 << "\n\t" << "Description: " << discription12 << "\n\n";
	}
	void menu7() {
		cout << "\n1.\t" << food_name13 << "\n\t" << "Type: " << food_type13 << "\n\t" << "price: " << price13 << "\n\t" << "Description: " << discription13 << "\n\n";
		cout << "2.\t" << food_name14 << "\n\t" << "Type: " << food_type14 << "\n\t" << "price: " << price14 << "\n\t" << "Description: " << discription14 << "\n\n";
	}
	void menu8() {
		cout << "\n1.\t" << food_name15 << "\n\t" << "Type: " << food_type15 << "\n\t" << "price: " << price15 << "\n\t" << "Description: " << discription15 << "\n\n";
		cout << "2.\t" << food_name16 << "\n\t" << "Type: " << food_type16 << "\n\t" << "price: " << price16 << "\n\t" << "Description: " << discription16 << "\n\n";
	}
	void menu9() {
		cout << "\n1.\t" << food_name17 << "\n\t" << "Type: " << food_type17 << "\n\t" << "price: " << price17 << "\n\t" << "Description: " << discription17 << "\n\n";
		cout << "2.\t" << food_name18 << "\n\t" << "Type: " << food_type18 << "\n\t" << "price: " << price18 << "\n\t" << "Description: " << discription18 << "\n\n";
	}
};
class delivery_partner :public person {
protected:
	string par_name1 = "Jesus Afonso";
	string par_phone1 = "3526357267";
	string working_hours1 = "12pm to 8pm";

	string par_name2 = "Flyson Dias";
	string par_phone2 = "6726337567";
	string working_hours2 = "9am to 5pm";

	string par_name3 = "Omkar More";
	string par_phone3 = "9876323667";
	string working_hours3 = "5pm to 1am";
public:
	void partner1() {
		cout << "Name: " << par_name1 << endl;
		cout << "Phone no.: " << par_phone1 << endl;
	}
	void partner2() {
		cout << "Name: " << par_name2 << endl;
		cout << "Phone no.: " << par_phone2 << endl;
	}
	void partner3() {
		cout << "Name: " << par_name3 << endl;
		cout << "Phone no.: " << par_phone3 << endl;
	}
};

class order :public menu, public delivery_partner {
protected:
	int no_of_items = 0, total_cost = 0, quantity;
	vector<string> items; vector<int> pri;
	inline void totp(int p) {
		total_cost += p * quantity;
	}
public:

	void my_order() {
		cout << "Default";
	}
	void my_order(int x, int y) {
		try {
			if (y == 1) {
				if (x == 1) {
					items.push_back("Original Juicy Chicken Grilled Burger");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(229 * quantity);
					totp(229);
				}
				else if (x == 2) {
					items.push_back("Berry Fusion Blast Thick Shake");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(159 * quantity);
					totp(159);
				}
			}
			else if (y == 2) {
				if (x == 1) {
					items.push_back("Chicken Darjeeling Momo in Molten Cheesy Sauce");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(309 * quantity);
					totp(309);
				}
				else if (x == 2) {
					items.push_back("Chicken Cheese Moburg");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(189 * quantity);
					totp(189);
				}
			}
			else if (y == 3) {
				if (x == 1) {
					items.push_back("Chocolate Cheese Cake");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(190 * quantity);
					totp(190);
				}
				else if (x == 2) {
					items.push_back("Coconut Cherry Drops");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(75 * quantity);
					totp(75);
				}
			}
			if (y == 4) {
				if (x == 1) {
					items.push_back("Seafood Special Thali");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(700 * quantity);
					total_cost = total_cost + 700 * quantity;
				}
				else if (x == 2) {
					items.push_back("Goan Feni(60ml)");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(80 * quantity);
					totp(80);
				}
			}
			if (y == 5) {
				if (x == 1) {
					items.push_back("Creamy Cauliflower Alfredo Pasta");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(320 * quantity);
					totp(320);
				}
				else if (x == 2) {
					items.push_back("Raw Cheesecake");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(280 * quantity);
					totp(280);
				}
			}
			if (y == 6) {
				if (x == 1) {
					items.push_back("Classic Arancini with Zafferano mayonnaise");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(400 * quantity);
					totp(400);
				}
				else if (x == 2) {
					items.push_back("Tropical Sundowner");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(500 * quantity);
					totp(500);
				}
			}
			if (y == 7) {
				if (x == 1) {
					items.push_back("Barbeque in a Box (Non Veg) Premium (With Prawns and Mutton)");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(1249 * quantity);
					totp(1249);
				}
				else if (x == 2) {
					items.push_back("Chicken Tikka Biryani");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(399 * quantity);
					totp(399);
				}
			}
			if (y == 8) {
				if (x == 1) {
					items.push_back("Country Fried Chicken");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(490 * quantity);
					total_cost = total_cost + 490 * quantity;
				}
				else if (x == 2) {
					items.push_back("Steak And Mash");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(620 * quantity);
					totp(620);
				}
			}
			if (y == 9) {
				if (x == 1) {
					items.push_back("Murgh Biryani");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(360 * quantity);
					totp(360);
				}
				else if (x == 2) {
					items.push_back("Chicken Schezwan Fried Rice");
					cout << "Enter quantity\n";
					cin >> quantity;
					pri.push_back(310 * quantity);
					totp(310);
				}
			}
			if (quantity == 0) {
				throw(quantity);
			}
		}
		catch (int) {
			cout << "Quantity cannot be 0\n";
		}

	}
	friend ostream& operator<<(ostream& out, const order& o);
};
ostream& operator<<(ostream& out, const order& o) {
	out << "\n\n" << setw(30) << setfill('*') << "" << " YOUR ORDER " << setw(30) << "" << "\n\n";
	for (int i = 0; i < o.items.size(); i++) {
		if (!o.items[i].empty() && o.pri[i] > 0) {
			out << setfill('-') << i + 1 << "." << o.items[i] << setw(20) << o.pri[i] << "/-" << endl;
		}
	}
	out << "\nTotal price: " << o.total_cost << "/-\n";
	ofstream file("cart.txt", ios::trunc);
	ofstream carin("cart.txt");
	if (carin.is_open()) {
		for (int i = 0; i < o.items.size(); i++) {
			if (!o.items[i].empty() && o.pri[i] > 0) {
				carin << o.items[i] << " " << setw(8) << setfill('-') << "" << o.pri[i] << "/-" << "\n";
			}
		}
	}
	else {
		out << "\nUnable to open file to save cart" << endl;
	}
	carin.close();
	return out;
}
void splashScreen() {
	system("cls");
	cout << setw(40) << "" << "========================================\n";
	cout << setw(40) << "" << "              Welcome to our           \n";
	cout << setw(40) << "" << "           Food Delivery System          \n";
	cout << setw(40) << "" << "========================================\n";
	this_thread::sleep_for(chrono::seconds(2));
}
void prvorder() {
	string line;
	int i = 1;
	cout << "\n\n" << setw(13) << "" << setw(25) << setfill('*') << "" << " YOUR PREVIOUS ORDER " << setw(25) << "" << "\n\n";
	ifstream carin("cart.txt");
	while (getline(carin, line)) {
		cout << setfill(' ') << setw(13) << "" << i << "." << line << endl;
		i++;
	}
	carin.close();
}

void main() {
	int cc, a = 0, q = 0;
	int b = 0, cd, n = 0;
	string e;
	string cityc, re;
	restaurant r;
	dis_restaurant d;
	order o;
	splashScreen();

	bool isLoggedIn = false;
	int choice;

	while (!isLoggedIn) {
		system("cls");
		ifstream carot;
		cout << setw(30) << "" << " Welcome! Are you a new or a returning user?\n\n";
		cout << setw(40) << "" << "1. Sign Up\n";
		cout << setw(40) << "" << "2. Log In\n";
		cout << setw(40) << "" << "3. Exit\n";
		cout << setw(40) << "" << "Please enter your choice: ";
		cin >> choice;

		switch (choice) {
		case 1:
			r.signup();
			r.putlogin();
			isLoggedIn = true;
			break;
		case 2:
			isLoggedIn = r.login();
			prvorder();
			cout << "\n\n" << setw(13) << "" << "Do you wish to reorder?(Y/N): ";
			cin >> re;
			if (re == "Y" || re == "y") {
				system("cls");
				cout << setw(13) << "" << "Thank You For Ordering With Us!" << endl;
				cout << "\n\nYour delivery partner is:" << endl;
				int min = 1;
				int max = 3;
				srand(time(0));
				int random_number = min + rand() % (max - min + 1);
				if (random_number == 1) {
					o.partner1();
				}
				else if (random_number == 2) {
					o.partner2();
				}
				else if (random_number == 3) {
					o.partner3();
				}
				_getch();
				exit(0);
			}
			else {
				break;
			}

		case 3:
			system("cls");
			cout << setw(40) << "" << "Thank you for visiting! Come back soon!\n";
			this_thread::sleep_for(chrono::seconds(2));
			exit(1);
		default:
			cout << "\n Wrong input! Please enter 1, 2, or 3\n";
			this_thread::sleep_for(chrono::seconds(1));
			break;
		}
	}
	cityc = r.cityr();
	cout << "\nPress Any Key....";
	_getch();

	while (q != 1) {
		system("cls");
		d.disp_rest(r);
		while (a != 1) {
			cin >> cc;
			if (cityc == "margao") {
				switch (cc) {
				case 1:
					system("cls");
					o.menu1();
					while (b == 0) {
						cout << "enter the no. of the item or 3 to exit\n";
						cin >> cd;
						switch (cd) {
						case 1:
							o.my_order(1, 1);
							break;
						case 2:
							o.my_order(2, 1);
							break;
						case 3:
							b = 1;
							break;
						default:
							cout << "wrong option" << endl;
						}
					}
					a = 1;
					break;
				case 2:
					system("cls");
					o.menu2();
					while (b == 0) {
						cout << "enter the no. of the item or 3 to exit\n";
						cin >> cd;
						switch (cd) {
						case 1:
							o.my_order(1, 2);
							break;
						case 2:
							o.my_order(2, 2);
							break;
						case 3:
							b = 1;
							break;
						default:
							cout << "wrong option" << endl;
						}
					}
					a = 1;
					break;
				case 3:
					system("cls");
					o.menu3();
					while (b == 0) {
						cout << "enter the no. of the item or 3 to exit\n";
						cin >> cd;
						switch (cd) {
						case 1:
							o.my_order(1, 3);
							break;
						case 2:
							o.my_order(2, 3);
							break;
						case 3:
							b = 1;
							break;
						default:
							cout << "wrong option" << endl;
						}
					}
					a = 1;
					break;
				default:
					cout << "wrong option" << endl;
				}
			}
			else if (cityc == "canacona") {
				switch (cc) {
				case 1:
					system("cls");
					o.menu4();
					while (b == 0) {
						cout << "enter the no. of the item or 3 to exit\n";
						cin >> cd;
						switch (cd) {
						case 1:
							o.my_order(1, 4);
							break;
						case 2:
							o.my_order(2, 4);
							break;
						case 3:
							b = 1;
							break;
						default:
							cout << "wrong option" << endl;
						}
					}
					a = 1;
					break;
				case 2:
					system("cls");
					o.menu5();
					while (b == 0) {
						cout << "enter the no. of the item or 3 to exit\n";
						cin >> cd;
						switch (cd) {
						case 1:
							o.my_order(1, 5);
							break;
						case 2:
							o.my_order(2, 5);
							break;
						case 3:
							b = 1;
							break;
						default:
							cout << "wrong option" << endl;
						}
					}
					a = 1;
					break;
				case 3:
					system("cls");
					o.menu6();
					while (b == 0) {
						cout << "enter the no. of the item or 3 to exit\n";
						cin >> cd;
						switch (cd) {
						case 1:
							o.my_order(1, 6);
							break;
						case 2:
							o.my_order(2, 6);
							break;
						case 3:
							b = 1;
							break;
						default:
							cout << "wrong option" << endl;
						}
					}
					a = 1;
					break;
				default:
					cout << "wrong option" << endl;
				}
			}
			else if (cityc == "panjim") {
				switch (cc) {
				case 1:
					system("cls");
					o.menu7();
					while (b == 0) {
						cout << "enter the no. of the item or 3 to exit\n";
						cin >> cd;
						switch (cd) {
						case 1:
							o.my_order(1, 7);
							break;
						case 2:
							o.my_order(2, 7);
							break;
						case 3:
							b = 1;
							break;
						default:
							cout << "wrong option" << endl;
						}
					}
					a = 1;
					break;
				case 2:
					system("cls");
					o.menu8();
					while (b == 0) {
						cout << "enter the no. of the item or 3 to exit\n";
						cin >> cd;
						switch (cd) {
						case 1:
							o.my_order(1, 8);
							break;
						case 2:
							o.my_order(2, 8);
							break;
						case 3:
							b = 1;
							break;
						default:
							cout << "wrong option" << endl;
						}
					}
					a = 1;
					break;
				case 3:
					system("cls");
					o.menu9();
					while (b == 0) {
						cout << "enter the no. of the item or 3 to exit\n";
						cin >> cd;
						switch (cd) {
						case 1:
							o.my_order(1, 9);
							break;
						case 2:
							o.my_order(2, 9);
							break;
						case 3:
							b = 1;
							break;
						default:
							cout << "wrong option" << endl;
						}
					}
					a = 1;
					break;
				default:
					cout << "wrong option" << endl;
				}
			}
		}
		system("cls");
		cout << o;

		cout << "Confirm Order? (Y/N)" << endl;
		cin >> e;
		if (e == "Y" || e == "y") {
			system("cls");
			cout << "Thank You For Ordering With Us!" << endl;
			cout << "\n\nYour delivery partner is:" << endl;
			int min = 1;
			int max = 3;
			srand(time(0));
			int random_number = min + rand() % (max - min + 1);
			if (random_number == 1) {
				o.partner1();
			}
			else if (random_number == 2) {
				o.partner2();
			}
			else if (random_number == 3) {
				o.partner3();
			}
			q = 1;
		}
		else {
			a = 0;
			b = 0;
		}
	}
	o.rest_rating();
	_getch();
}