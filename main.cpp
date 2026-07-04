#include "CSVParser.hpp"
#include <iostream>
#include <vector>

int main()
{
    try
    {
        CSVParser parser("data.csv");
        auto data = parser.parse();

        for (const auto &row : data)
        {
            for (const auto &token : row)
            {
                std::cout << "[" << token << "] ";
            }
            std::cout << "\n";
        }
    }
    catch (const std::exception &e)
    {
        std::cerr << "Error: " << e.what() << "\n";
    }
    return 0;
}