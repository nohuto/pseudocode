/*
 * XREFs of ??1CDVBackgrndHMENU@@MEAA@XZ
 * Callers:
 *     ??_GCDVBackgrndHMENU@@MEAAPEAXI@Z
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ
 */

void __fastcall CDVBackgrndHMENU::~CDVBackgrndHMENU(CDefView **this)
{
  HMENU v2; // rcx

  *this = (CDefView *)&CDVBackgrndHMENU::`vftable';
  CDefView::Release(this[105]);
  v2 = (HMENU)this[2];
  *this = (CDefView *)&CContextMenuOnHMENU::`vftable';
  DestroyMenu(v2);
}
