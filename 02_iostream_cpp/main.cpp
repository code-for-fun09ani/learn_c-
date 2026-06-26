#include <iostream> //in iostream, io stands for input/output

int main(){

    // int x{24};
    // std::cout << "Hi!" << std::endl; // here <<std::endl moves the curson to the new line and endl means endline
    // std::cout << "I am Ani" <<std::endl;

    // std::cout<< "The value of x is :" << x << '\n'; //prefer \n more and in single quote is conventional
    
    std::cout << "Enter three numbers: ";
    int x{};
    int y{};
    int z{};

    std::cin >> x >> y >> z ; // here cin stands for character input, it takes input from the user

    std::cout << "The entered number is " << x << " and " << y << "and" << z << '\n';


    return 0;
}