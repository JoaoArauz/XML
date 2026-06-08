#include <iostream>
#include "tinyxml2.h"
using namespace std;
using namespace tinyxml2;

int main() {
    XMLDocument doc;
    XMLDeclaration* decl = doc.NewDeclaration();
    doc.InsertFirstChild(decl);

    XMLElement* estudiantes = doc.NewElement("estudiantes");
    doc.InsertEndChild(estudiantes);

    XMLElement* estudiante1 = doc.NewElement("estudiante");
    doc.InsertEndChild(estudiantes);

    XMLElement* id1 = doc.NewElement("id");
    id1->SetText("402730867");
    estudiantes->InsertEndChild(id1);

    XMLElement* nombre1 = doc.NewElement("nombre");
    nombre1->SetText("Joao");
    estudiantes->InsertEndChild(nombre1);

    XMLElement* activo1 = doc.NewElement("activo");
    activo1->SetText(true);
    estudiantes->InsertEndChild(activo1);


    XMLElement* estudiante2 = doc.NewElement("estudiante");
    doc.InsertEndChild(estudiantes);

    XMLElement* id2 = doc.NewElement("id");
    id2->SetText("402880912");
    estudiantes->InsertEndChild(id2);

    XMLElement* nombre2 = doc.NewElement("nombre");
    nombre2->SetText("Joel");
    estudiantes->InsertEndChild(nombre2);

    XMLElement* activo2 = doc.NewElement("activo");
    activo2->SetText(true);
    estudiantes->InsertEndChild(activo2);

    XMLError resultado = doc.SaveFile("estudiante.xml");

    if (resultado == XML_SUCCESS) {
        cout<<"Archivo XML guardado correctamente"<<endl;
    } else {
        cout <<"Error al guardar el archivo XML" <<endl;
    }

    return 0;
}