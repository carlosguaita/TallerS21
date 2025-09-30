#include <stdio.h>
#include <string.h>

int main (int argc, char *argv[]) {

    char id[5][10];
    char nombre[5][20];
    float precio[5];
    int stock[5];

    float ganancia=0;

    int opc=0, opc2=0;

    int cont=0;

    int pv=0;
    int cantidad;
    float valor=0;

    do{

        printf("Seleccione una opcion: \n");
        printf("1.Ingresar producto\n");
        printf("2.Vender producto\n");
        printf("3.Reabastecer producto\n");
        printf("4.Informacion del producto\n");
        printf("5.Ver ganancias\n");
        printf(">> ");
        scanf("%d",&opc);

        switch (opc)
        {
        case 1:
            printf("Ingrese el ID del producto %d: ",cont);
            fflush(stdin);
            scanf("%s",&id[cont]);
            printf("Ingrese el nombre del producto %d: ",cont);
            fflush(stdin);
            fgets(nombre[cont],20,stdin);
            int len = strlen(nombre[cont]) - 1;
            nombre[cont][len]='\0';


            printf("Ingrese el precio del producto %d: ",cont);
            scanf("%f",&precio[cont]);
            printf("Ingrese el stock del producto %d: ",cont);
            scanf("%d",&stock[cont]);
            cont++;
            break;
        case 2:
            
            printf("-------Productos--------\n");
            printf("#\tID\tNombre\t\tPrecio\tStock\n");
            for (int i = 0; i < cont; i++)
            {
                printf("%d\t%s\t%s\t\t%.2f\t%d\n",i,id[i],nombre[i],precio[i],stock[i]);
            }
            printf("Seleccione el producto a vender: ");
            scanf("%d",&pv);
            do
            {
                printf("Que cantidad de producto desea vender: ");
                scanf("%d", &cantidad);
                if (cantidad > stock[pv])
                {
                    printf("No hay suficiente stock para realizar la venta");
                }
            } while (cantidad > stock[pv]);
            valor = cantidad * precio[pv];
            stock[pv]-=cantidad;
            ganancia+=valor;
            printf("Venta realizada por el valor de: %f\n",valor);
            break;
        case 3:
            printf("-------Productos--------\n");
            printf("#\tID\tNombre\t\tPrecio\tStock\n");
            for (int i = 0; i < cont; i++)
            {
                printf("%d\t%s\t%s\t\t%.2f\t%d\n", i, id[i], nombre[i], precio[i], stock[i]);
            }
            printf("Seleccione el producto a reabastecer: ");
            scanf("%d", &pv);
            do{
                printf("Que cantidad de producto desea reabastecer: ");
                scanf("%d",&cantidad);
                if (cantidad<=0)
                {
                    printf("La cantidad debe ser mayor a cero\n");
                }
            }while (cantidad<=0);
            stock[pv]+=cantidad;
            printf("El nuevo stock del producto %d es: %d",pv,stock[pv]);
            break;
        case 4:
            printf("-------Productos--------\n");
            printf("#\tID\tNombre\t\tPrecio\tStock\n");
            for (int i = 0; i < cont; i++)
            {
                printf("%d\t%s\t%s\t\t%.2f\t%d\n", i, id[i], nombre[i], precio[i], stock[i]);
            }
            break;
        case 5:
            printf("Ls ganancias totales son: %.2f\n",ganancia);
            break;
        default:
            break;
        }

        printf("Desea seleccionar otra opcion: 1.Si/2.No");
        scanf("%d",&opc2);
    }while(opc2!=2);



    return 0;
}