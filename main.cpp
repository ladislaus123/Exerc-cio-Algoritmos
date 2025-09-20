#include <iostream>
using namespace std;

float media(float a, float b, float c) {
    return (a + b + c) / 3;
}

int main() {
    int numero_dos_alunos;
    float alunos[5][3];
    string nomes[5];
    string situations[5];
    float medias[5];

    while (true) {
        cout << "Quantos alunos voce quer cadastrar? (max 5): ";
        cin >> numero_dos_alunos;

        if (numero_dos_alunos > 5) {
            cout << "Maximo de 5 alunos" << endl;
        } else if(numero_dos_alunos == 0){
            cout << " digite Pelo menos um aluno" << endl;        }
        
        else {
            break;
        }
    }

    for (int x = 0; x < numero_dos_alunos; x++) {
        float M1, M2, M3, Media;
        string nome, situation;

        cout << "\nDigite o nome do aluno " << x + 1 << ": ";
        cin >> nome;

        cout << "Digite 3 notas do " << nome << ": ";
        cin >> M1 >> M2 >> M3;
        cout << endl;

        Media = media(M1, M2, M3);

        alunos[x][0] = M1;
        alunos[x][1] = M2;
        alunos[x][2] = M3;
        nomes[x] = nome;
        medias[x] = Media;

        if (Media >= 7) {
            situation = "Aprovado";
        } else {
            situation = "Reprovado";
        }

        situations[x] = situation;
    }

    
    cout << "\nAluno\tNota1\tNota2\tNota3\tMedia\tSituacao\n";

    
    for (int i = 0; i < numero_dos_alunos; i++) {
        cout << nomes[i] << "\t"; 
        for (int j = 0; j < 3; j++) {
            cout << alunos[i][j] << "\t"; 
        }
        cout << medias[i] << "\t";       
        cout << situations[i] << "\n";   
    }


    int bestIndex = 0;
    float highestGrade = alunos[0][0];

    for (int x = 0; x < numero_dos_alunos; x++) {
        for (int y = 0; y < 3; y++) {
            if (alunos[x][y] > highestGrade) {
                highestGrade = alunos[x][y];
                bestIndex = x;
            }
        }
    }

    cout << "\nO aluno com a maior nota foi " << nomes[bestIndex];

    return 0;
}
