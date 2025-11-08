#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    srand(time(0));

    int a;
    std::cout << "Chanse % = "; //изначальный шанс в %
    std::cin >> a;

    int chests;
    std::cout << "Chests = "; //количество сундуков которые будут открываться 
    std::cin >> chests;

    float Delta = 100 / a; // количество сундуков на котором должна выпасть шмотка
    float b = a / Delta; // увеличение шанса 
    float  Pn = b*2; //фактический шанс при расчетах
    int WinChest = 1; // переменная счетчик 

    while (chests>0)
    {
        float RandomNum = (rand() % 101);
        std::cout << "RandomNum = " << RandomNum << " Chanse = " << Pn << "\n";
        if (RandomNum <= Pn)
        {
            std::cout << "WIN with chanse "<< Pn << "\n";
            WinChest += 1;
            if (WinChest >=2)
            {
                Pn = Pn / (WinChest-1);
            }
            else
            {
                Pn = b * 2;
            }
        }
        else
        {
            WinChest = 0;
            if (Pn>=a)
            {
                Pn += a*(1-(Pn/100));
            }
            else
            {
                Pn += b;
            }
            
        }
        
        chests -= 1;
    }
}

