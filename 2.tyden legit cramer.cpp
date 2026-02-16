
#include <iostream>
#include <vector>
#include <string>

double determinant(double m[3][3]) {
    return m[0][0] * (m[1][1] * m[2][2] - m[1][2] * m[2][1]) -
        m[0][1] * (m[1][0] * m[2][2] - m[1][2] * m[2][0]) +
        m[0][2] * (m[1][0] * m[2][1] - m[1][1] * m[2][0]);
}

int main() {
    
    double a[3][3]; 
    double b[3];    

    std::cout << "--- Resic soustavy 3 linearnich rovnic (Cramerovo pravidlo) ---" << std::endl;
    std::cout << "Zadejte koeficienty ve formatu: a1*x + a2*y + a3*z = b" << std::endl;

  
    for (int i = 0; i < 3; ++i) {
        std::cout << "\n" << i + 1 << ". rovnice:" << std::endl;
        std::cout << "  Koeficient u x (a" << i + 1 << "1): "; std::cin >> a[i][0];
        std::cout << "  Koeficient u y (a" << i + 1 << "2): "; std::cin >> a[i][1];
        std::cout << "  Koeficient u z (a" << i + 1 << "3): "; std::cin >> a[i][2];
        std::cout << "  Prava strana  (b" << i + 1 << "):  "; std::cin >> b[i];
    }

   
   

    double detD = determinant(a);

    if (detD == 0) {
        std::cout << "Soustava nema prave jedno reseni (determinant je nulovy)." << std::endl;
        return 0;
    }

    double Dx[3][3], Dy[3][3], Dz[3][3];

    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            Dx[i][j] = (j == 0) ? b[i] : a[i][j];
            Dy[i][j] = (j == 1) ? b[i] : a[i][j];
            Dz[i][j] = (j == 2) ? b[i] : a[i][j];
        }
    }

    double x = determinant(Dx) / detD;
    double y = determinant(Dy) / detD;
    double z = determinant(Dz) / detD;

    std::cout << "Reseni soustavy:" << std::endl;
    std::cout << "x = " << x << std::endl;
    std::cout << "y = " << y << std::endl;
    std::cout << "z = " << z << std::endl;

    return 0;
}