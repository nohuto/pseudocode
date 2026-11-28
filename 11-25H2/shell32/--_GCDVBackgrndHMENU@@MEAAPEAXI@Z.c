/*
 * XREFs of ??_GCDVBackgrndHMENU@@MEAAPEAXI@Z @ 0x1801C2CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDVBackgrndHMENU@@MEAA@XZ @ 0x1801C2CDC (--1CDVBackgrndHMENU@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDVBackgrndHMENU *__fastcall CDVBackgrndHMENU::`scalar deleting destructor'(CDVBackgrndHMENU *this, char a2)
{
  CDVBackgrndHMENU::~CDVBackgrndHMENU(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x350);
  return this;
}
