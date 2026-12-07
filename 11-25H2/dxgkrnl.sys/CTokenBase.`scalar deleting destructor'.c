/*
 * XREFs of ??_GCTokenBase@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

CTokenBase *__fastcall CTokenBase::`scalar deleting destructor'(CTokenBase *this, char a2)
{
  *(_QWORD *)this = &CTokenBase::`vftable';
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
