/*
 * XREFs of ??_EDXGPROCESSVMWP@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGPROCESSVMWP@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

DXGPROCESSVMWP *__fastcall DXGPROCESSVMWP::`vector deleting destructor'(DXGPROCESSVMWP *this, char a2)
{
  DXGPROCESSVMWP::~DXGPROCESSVMWP(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
