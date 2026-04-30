#include <iostream>
using namespace std;

void exercice1() 
{

    int a, b, c, d;

    cout << "Entrez 4 nombres: ";
    cin >> a >> b >> c >> d;

    int somme = a + b + c + d;
    double moyenne = somme / 4.0;
    int produit = a * b * c * d;

    int max = a;
    int min = a;

    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;

    if (b < min) min = b;
    if (c < min) min = c;
    if (d < min) min = d;

    cout << "Somme: " << somme << endl;
    cout << "Moyenne: " << moyenne << endl;
    cout << "Produit: " << produit << endl;
    cout << "Max: " << max << endl;
    cout << "Min: " << min << endl;
}

void exercice2() 
{

    double rayon;
    const double PI = 3.14159;

    cout << "Rayon: ";
    cin >> rayon;

    cout << "Diametre: " << 2 * rayon << endl;
    cout << "Circonference: " << 2 * PI * rayon << endl;
    cout << "Aire: " << PI * rayon * rayon << endl;
}

void exercice3(int argc, char** argv) 
{

    if (argc > 1) 
    {
        cout << "Bonjour " << argv[1] << endl;
    }
}

void exercice4() 
{

    int n;
    cout << "Nombre: ";
    cin >> n;

    int compteur = 0;

    while (n > 0) 
    {

        if (n % 2 == 1) 
        {
            compteur++;
        }

        n = n / 2;
    }

    cout << "Bits a 1: " << compteur << endl;
}

void exercice5() 
{

    int n;
    cout << "Nombre: ";
    cin >> n;

    cout << "Inverse: " << ~n << endl;
}

void exercice6() 
{

    int n;

    cout << "Nombre: ";
    cin >> n;

    if (n > 0 && (n & (n - 1)) == 0) 
    {
        cout << n << " est une puissance de deux" << endl;
    }
    else 
    {
        cout << n << " n'est pas une puissance de deux" << endl;
    }
}

void exercice7() 
{

    int n = 5;

    for (int i = 1;i <= n;i++) 
    {

        for (int j = 1;j <= n - i;j++) 
        {
            cout << " ";
        }

        for (int j = 1;j <= i;j++) 
        {
            cout << "* ";
        }

        cout << endl;
    }

    for (int i = n - 1;i >= 1;i--) 
    {

        for (int j = 1;j <= n - i;j++) 
        {
            cout << " ";
        }

        for (int j = 1;j <= i;j++) 
        {
            cout << "* ";
        }

        cout << endl;
    }
}

void exercice8() 
{

    cout << "   *" << endl;
    cout << "  ***" << endl;
    cout << " *****" << endl;
    cout << "   *" << endl;
    cout << "   *" << endl;
    cout << "   *" << endl;
    cout << "   *" << endl;
}

void exercice9() 
{

    int n;

    cout << "Nombre: ";
    cin >> n;

    int somme = 0;

    while (n > 0) 
    {

        somme = somme + (n % 10);

        n = n / 10;
    }

    cout << "Somme des chiffres: " << somme << endl;
}

void exercice10() 
{

    int n;

    cout << "Nombre: ";
    cin >> n;

    int reste;

    string binaire = "";

    while (n > 0) 
    {

        reste = n % 2;

        binaire = char(reste + '0') + binaire;

        n = n / 2;
    }

    cout << "Binaire: " << binaire << endl;
}

int main(int argc, char** argv) 
{

    exercice1();
    //exercice2();
    //exercice3(argc,argv);
    //exercice4();
    //exercice5();
    //exercice6();
    //exercice7();
    //exercice8();
    //exercice9();
    //exercice10();

}