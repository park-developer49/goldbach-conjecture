#include <iostream>

void calculate(int, int&, int&);
bool findPrime(int);

int main()
{
    int num = 1;
    int x = 0;
    int y = 0;

    //Check that the input is valid. The number must be even and at least 4.
    while(num < 4 || (num % 2) != 0)
    {
        std::cout << "Enter an even number greater than or equal to 4: ";
        std::cin >> num;

        if(num % 2 != 0)
            std::cout << "That number is odd\n";
        else if(num < 4)
            std::cout << "That number is less than 4\n";
    }
    
    calculate(num, x, y);
    std::cout << "Prime integers: " << x << " and " << y << "\n";

    return 0;
}

/*Finds the smallest and largest prime numbers that add up to the number from the user.*/
void calculate(int num, int& x, int& y)
{
    for(int i = 0; i < num; i++)
    {
        if(findPrime(x))
        {
            if(findPrime(num - x))
            {
                y = num - x;
                return;
            }
        }
        x = x + 1;
    }
}

/*Checks if a number is prime*/
bool findPrime(int candidate)
{
    int numDivisors = 0;
    int counter = 1;

    //A prime number has 2 factors: 1 and itself, ie x%x = 0 and x%1 = 0
    for(int i = 0; i < candidate; i++)
    {
        if(candidate % counter == 0)
            numDivisors = numDivisors + 1;

        counter = counter + 1;
    }
    if(numDivisors == 2)
        return true;
    return false;
}