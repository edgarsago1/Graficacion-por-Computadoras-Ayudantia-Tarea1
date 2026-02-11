#include "Celula.h"

sf::RectangleShape& Celula::getCuadrado()
{
    return m_cuadrado;
}

void Celula::cambiaEstado()
{
    m_estado = !m_estado;
    if (m_estado)
        m_cuadrado.setFillColor(sf::Color::White);
    else
        m_cuadrado.setFillColor(sf::Color::Black);
}

bool Celula::isViva()
{
    // Solo regresas el estado
    return m_estado;
}

void Celula::setEstadoFuturo(bool estado)
{
    //Cambiamos el estado futuro por el dado.
    m_estadoFuturo = estado;
}

bool Celula::getEstadoFuturo()
{
    // solo regresamos el estado futuro.
    return m_estadoFuturo;
}
