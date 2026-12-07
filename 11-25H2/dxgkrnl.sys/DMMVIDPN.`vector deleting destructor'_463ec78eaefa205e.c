/*
 * XREFs of ??_EDMMVIDPN@@UEAAPEAXI@Z
 * Callers:
 *     ??_EDMMVIDPN@@WBI@EAAPEAXI@Z
 *     ??_EDMMVIDPN@@WCI@EAAPEAXI@Z
 *     ??_EDMMVIDPN@@WDI@EAAPEAXI@Z
 * Callees:
 *     ??1DMMVIDPN@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

DMMVIDPN *__fastcall DMMVIDPN::`vector deleting destructor'(DMMVIDPN *this, char a2)
{
  DMMVIDPN::~DMMVIDPN(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
