#include <iostream>
#include <string>

using namespace std;

class Overcoat {
private:
    string type;   
    double price;  

public:
    Overcoat(string t = "", double p = 0) : type(t), price(p) {}

	Overcoat& operator=(const Overcoat& other) {   //оператор присваивания, копирующий тип и цену
        if (this != &other) { 
            type = other.type;
            price = other.price;
        }
        return *this;
    }

    bool operator==(const Overcoat& other) const {
        return type == other.type;
    }

	bool operator>(const Overcoat& other) const {  //перегрузка оператора, сравнивающего цены двух пальто
        if (*this == other)  
            return price > other.price;
        else {
            cout << "error" << endl;
            return false;
        }
    }

	Overcoat& operator++() {     //префиксный инкремент, увеличивающий цену на 10
        price += 10; 
        return *this;
    }

	Overcoat operator++(int) {     //постфиксный инкремент, увеличивающий цену на 10
        Overcoat temp = *this;
        price += 10;
        return temp;
    }

	Overcoat& operator--() {          //префиксный декремент, уменьшающий цену на 10
        if (price >= 10) price -= 10;
        return *this;
    }

	Overcoat operator--(int) {		  //постфиксный декремент, уменьшающий цену на 10
        Overcoat temp = *this;
        if (price >= 10) price -= 10;
        return temp;
    }

    void Show() const { 
        cout << "type: " << type << ", price: " << price << endl;
    }
};







//2


class Apartment { 
private:
    string address; 
    double area;    
    double price;   

public:
    Apartment(string addr = "", double a = 0, double p = 0)
        : address(addr), area(a), price(p) {
    }

	Apartment& operator=(const Apartment& other) {  //оператор присваивания
        if (this != &other) {
            address = other.address;
            area = other.area;
            price = other.price;
        }
        return *this;
    }

    bool operator==(const Apartment & other) const {
    return area == other.area;
    }

    bool operator>(const Apartment& other) const {  //перегрузка оператора, сравнивающего цены двух квартир
    return price > other.price;
    }

    void Show() const {
        cout << "address: " << address << ", area: " << area << ", price: " << price << endl;
    }
};



int main() {

    Overcoat coat1("trench", 100);
    Overcoat coat2("trench", 120);
    Overcoat coat3("parka", 90);

    cout << "    Initial coats    \n";
    coat1.Show();
    coat2.Show();
    coat3.Show();

    if (coat1 == coat2)
        cout << "coat1 and coat2 are the same type\n";
    else
        cout << "different types\n";

    if (coat1 == coat3)
        cout << "coat1 and coat3 are the same type\n";
    else
        cout << "different types\n";

    if (coat2 > coat1)
        cout << "coat2 is more expensive than coat1\n";

    if (coat1 > coat3)
        cout << "coat1 is more expensive than coat3\n"; 

    coat3 = coat1;
    cout << "     after assignment coat3 = coat1     \n";
    coat3.Show();

    ++coat1;   
    coat2++;   
    --coat3;   
    coat3--;   

    cout << "    after increment/decrement    \n";
    coat1.Show();
    coat2.Show();
    coat3.Show();

    return 0;



    //2

    Apartment apt1("1 XX", 50, 100000);
    Apartment apt2("2 YY", 50, 90000);
    Apartment apt3("3 ZZ", 70, 120000);

    cout << "    Initial apartments    \n";
    apt1.Show();
    apt2.Show();
    apt3.Show();

    if (apt1 == apt2)
        cout << "apt1 and apt2 have the same area\n";
    else
        cout << "apt1 and apt2 have different areas\n";

    if (apt1 == apt3)
        cout << "apt1 and apt3 have the same area\n";
    else
        cout << "apt1 and apt3 have different areas\n";

    if (apt2 > apt1)
        cout << "apt2 is more expensive than apt1\n";

    if (apt3 > apt1)
        cout << "apt3 is more expensive than apt1\n";
    else
        cout << "apt3 is cheaper than apt1\n";

    apt3 = apt1;
    cout << "     After assignment apt3 = apt1     \n";
    apt3.Show();

    return 0;
}



