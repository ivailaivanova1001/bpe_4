#include <stdio.h>
#include <stdlib.h>
int MAX_SIZE=100;

//1з. Даден е двумерен масив NxM запълнен с цели числа.
//Проверете дали всеки ред съдържа числа, подредени в нарастващ ред,
//а всяка колона съдържа числа подредени в намаляващ ред.
void zadacha1()
{
    int arr[10][10];
    int n, m, i, j;

    printf("Vuvedi razmer na matricata (n,m): ");
    scanf("%d %d", &n, &m);

    for(i=0; i<n; i++)
    {
        for(j=0; j<m; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    for(i=0; i<n; i++)
    {
        for(j=0; j<m-1; j++)
        {
            if(arr[i][j] > arr[i][j+1])
            {
                printf("zadachata ne e izpulnena\n");
                return;
            }
        }
    }
    for(j=0; j<m; j++)
    {
        for(i=0; i<n-1; i++)
        {
            if(arr[i][j] < arr[i+1][j])
            {
                printf("zadachata ne e izpulneno\n");
                return;
            }
        }
    }
    printf("zadachata ne e izpulnena\n");
}

//2з. Даден е масив NxM запълнен с цели числа. Намерете числото,
//което има околни на него сбора, на които е най-голям. (околно е
//всяко число което се намира до, над,под или по диагонал на
//текущото на отстояние не повече от 1 поле).
void zadacha2()
{
    int arr[10][10];
    int n, m, i, j, g, h;
    int suma;
    int sum = -999;
    int chislo = 0;

    printf("Vuvedi n i m: ");
    scanf("%d %d", &n, &m);

    for(i=0; i<n; i++)
    {
        for(j=0; j<m; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    for(i=0; i<n; i++)
    {
        for(j=0; j<m; j++)
        {
            suma=0;
            for(g=i-1; g <= i+1; g++)
            {
                for(h=j-1; h <= j+1; h++)
                {
                    if(g>=0 && g<n && h>=0 && h<m)
                    {
                        if(!(g==i && h==j))
                        {
                            suma += arr[g][h];
                        }
                    }
                }
            }
            if(suma > sum)
            {
                sum = suma;
                chislo = arr[i][j];
            }
        }
    }
    printf("Chisloto e: %d\n", chislo);
}

//3з. Дадена е матрица NxM запълнена с цели числа.
//Разменете редовете с най-голям и най-малък елемент.
void zadacha3() {
    int arr[10][10];
    int n, m, i, j;
    int max, min;
    int row_max = 0;
    int row_min = 0;
    int t;
    printf("Vuvedi n i m: ");
    scanf("%d %d", &n, &m);

    for(i=0; i<n; i++)
    {
        for(j=0; j<m; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    max = arr[0][0];
    min = arr[0][0];

    for(i=0; i<n; i++)
    {
        for(j=0; j<m; j++)
        {
            if(arr[i][j] > max)
            {
                max = arr[i][j];
                row_max = i;
            }
            if(arr[i][j] < min)
            {
                min = arr[i][j];
                row_min = i;
            }
        }
    }
    for(j=0; j<m; j++)
    {
        t = arr[row_max][j];
        arr[row_max][j] = arr[row_min][j];
        arr[row_min][j] = t;
    }
    printf("Novata matrica:\n");
    for(i=0; i<n; i++)
    {
        for(j=0; j<m; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

//4з. В училището на Ели има 1 ≤ N ≤ 100,000 човека.
//Някои от тях се познават с други, като Ели знае,
//че съществуват 1 ≤ M ≤ 1,000,000 такива приятелства.
//Тя иска да напише програма, която бързо отговаря кои
//са приятелите на даден човек. Ако хората се подават
//с номера като цяло число, както и приятелите им изведете
//при поискан човек колко приятели има.
//(ако 1 е приятел с 3 то и 3 е приятел с 1).
void zadacha4()
{
    int N, M, i;
    printf("Vuvedi broi hora: ");
    scanf("%d", &N);

    printf("Vuvedi broi priqtelstva: ");
    scanf("%d", &M);

    int broi[9999] = {0};
    int a;
    int b;
    printf("Vuvedi priqtelstvata (po dve chisla):\n");

    for(i=0; i<M; i++)
    {
        scanf("%d %d", &a, &b);
        broi[a]++;
        broi[b]++;
    }

    int chovek;

    printf("Vuvedi nomer na chovek: ");
    scanf("%d", &chovek);
    printf("Broi priqteli: %d\n", broi[chovek]);
}

//5з. Наум пише софтуер за малки деца, който има следните команди:
//1: add(x) - добавяне на елемент Х към съществуващите до момента
//2: delete(x) – изтрива всички срещания на елемента Х
//3: smallest(x)  принтира Х тото най-малко число от наличните
//Помогнете на Наум да напише своя софтуер, ако знаете, че Х е
//цяло число.

void zadacha5()
{
    int komanda, x, i, j, t;

    int a[100];
    int size = 0;

    while(1)
    {
        printf("Vuvedi komanda (1-add, 2-delete, 3-smallest, 0-exit): ");
        scanf("%d", &komanda);

        if(komanda==0)
        {
            break;
        }
        printf("Vuvedi x: ");
        scanf("%d", &x);

        if(komanda==1)
        {
            a[size]=x;
            size++;
        }
        else if(komanda==2)
        {
            for(i=0; i<size; i++)
            {
                if(a[i]==x)
                {
                    for(j=i; j<size-1; j++)
                    {
                        a[j] = a[j+1];
                    }
                    size--;
                    i--;
                }
            }
        }
        else if(komanda == 3)
        {
            if(x<=0 || x>size)
            {
                printf("Nqma takova chislo\n");
                continue;
            }

            int copy[100];
            for(i=0; i<size; i++)
            {
                copy[i] = a[i];
            }
            for(i=0; i<size-1; i++)
            {
                for(j=i+1; j<size; j++)
                {
                    if(copy[i] > copy[j])
                    {
                        t = copy[i];
                        copy[i] = copy[j];
                        copy[j] = t;
                    }
                }
            }
            printf("%d\n", copy[x - 1]);
        }
    }
}


//6з. Създайте динамичен масив от цели числа с n на брой елементи,
//като n и стойностите на елементите се четат от клавиатурата.
//Изтрийте простите числа от този масив и създайте втори динамичен
//масив, в който ги записвате . Принтирайте двата масива.

int prosto_li_e(int x)
{
    int i;
    if(x<2)
    {
        return 0;
    }
    for(i=2; i<=x/2; i++)
    {
        if(x%i==0)
        {
            return 0;
        }
    }
    return 1;
}
void zadacha6()
{
    int n, i;
    printf("Vuvedi n: ");
    scanf("%d", &n);

    int *a = (int*)malloc(n * sizeof(int));
    int *b = (int*)malloc(n * sizeof(int));

    int k=0;
    int l=0;

    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    for(i=0; i<n; i++)
    {
        if(prosto_li_e(a[i]))
        {
            b[k++] = a[i];
        }
        else
        {
            a[l++] = a[i];
        }
    }
    printf("Bez prostite:\n");
    for(i=0; i<l; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\nProstite:\n");
    for(i=0; i<k; i++)
    {
        printf("%d ", b[i]);
    }
    free(a);
    free(b);
}

//7з. Да се напише програма, която създава правоъгълна
//матрица с размер  n на m . Размерността и стойностите
//за елементите се въвеждат от клавиатурата. Да се намери
//подматрицас размер 3х3,която има максимална сума.
//Принтирайте подматрицата.
void zadacha7()
{
    int a[100][100];
    int n, m, i, j;
    printf("Vuvedi n i m: ");
    scanf("%d %d", &n, &m);

    if(n<3 || m<3)
    {
        printf("Matricata e tvurde malka\n");
        return;
    }

    for(i=0; i<n; i++)
    {
        for(j=0; j<m; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    int max_suma = -999;
    int sum;
    int max_i = 0;
    int max_j = 0;
    int x, y;

    for(i=0; i<=n-3; i++)
    {
        for(j=0; j<=m-3; j++)
        {
            sum=0;
            for(x=i; x<i+3; x++)
            {
                for(y=j; y<j+3; y++)
                {
                    sum+=a[x][y];
                }
            }
            if(sum>max_suma)
            {
                max_suma = sum;
                max_i = i;
                max_j = j;
            }
        }
    }
    printf("Podmatricata:\n");
    for(i = max_i; i < max_i + 3; i++)
    {
        for(j = max_j; j < max_j + 3; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}

//8з. Потребителя въвежда 10 числа в динамичен масив.
//След това въвежда числа, като с всяко въведено число
//указва индекса, където да бъде вмъкнато това число
//(числото избутва останалите) . Въвеждането спира при вход 0.
//Примерен вход: 5   1   3   6   2   6   4   7   2   9         // първоначални данни
//77  0    //число   позиция     33  2       88  5      0
//         Изход: 77   5   33   1   3   88   6   2   6   4   7   2   9
void zadacha8()
{
    int i, x, position;
    int size = 10;
    int *a = (int*)malloc(size * sizeof(int));

    for(i=0; i<10; i++)
    {
        scanf("%d", &a[i]);
    }

    while(1)
    {
        scanf("%d", &x);

        if(x==0)
        {
            break;
        }
        scanf("%d", &position);
        size++;
        a = (int*)realloc(a, size * sizeof(int));
        for(i=size-1; i>position; i--)
        {
            a[i]=a[i-1];
        }
        a[position]=x;
    }
    for(i=0; i<size; i++)
    {
        printf("%d ", a[i]);
    }
    free(a);
}

void zadachi() {
    printf("\nZADACHI\n");

    printf("1. Zadacha 1\n");
    printf("Daden e dvumeren masiv NxM zapulnen s celi chisla.\n");
    printf("Proverqva dali vseki red e narastvasht i vsqka kolona namalqvashta.\n\n");

    printf("2. Zadacha 2\n");
    printf("Namira chisloto, koeto ima nai-golqma suma ot susedni elementi.\n\n");

    printf("3. Zadacha 3\n");
    printf("Razmenq redovete s nai-golqm i nai-maluk element.\n\n");

    printf("4. Zadacha 4\n");
    printf("Namira kolko priqteli ima daden chovek.\n\n");

    printf("5. Zadacha 5\n");
    printf("Dobavq elementa X, iztriva vsichki elementi na X , printira X-toto nai-malko chislo.\n\n");

    printf("6. Zadacha 6\n");
    printf("Razdelq masiv na chisla, koito sa prosti i na takiva, koito ne sa.\n\n");

    printf("7. Zadacha 7\n");
    printf("Namira podmatrica 3x3 s maksimalna suma.\n\n");

    printf("8. Zadacha 8\n");
    printf("Vmukva chislo na dadena poziciq v dinamichen masiv.\n\n");

    printf("0. Izhod\n");

    printf("Izberi zadacha: ");
}
int main()
{
    int zad;
    do
    {
        zadachi();
        scanf("%d", &zad);

        switch(zad)
        {
            case 1:
            {
                zadacha1();
                break;
            }
            case 2:
            {
                zadacha2();
                break;
            }
            case 3:
            {
                zadacha3();
                break;
            }
            case 4:
            {
                zadacha4();
                break;
            }
            case 5:
            {
                zadacha5();
                break;
            }
            case 6:
            {
                zadacha6();
                break;
            }
            case 7:
            {
                zadacha7();
                break;
            }
            case 8:
            {
                zadacha8();
                break;
            }
            case 0:
            {
                printf("Dovizhdane!\n");
                break;
            }
            default:
            {
                printf("Ne syshtestvuvam takava zadacha!\n");
                break;
            }
        }
    }
    while(zad!=0);
    return 0;
}
