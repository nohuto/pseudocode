/*
 * XREFs of ??_EDXGDISPLAYMANAGEROBJECT@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGDISPLAYMANAGEROBJECT@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

DXGDISPLAYMANAGEROBJECT *__fastcall DXGDISPLAYMANAGEROBJECT::`vector deleting destructor'(
        DXGDISPLAYMANAGEROBJECT *this,
        char a2)
{
  DXGDISPLAYMANAGEROBJECT::~DXGDISPLAYMANAGEROBJECT(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
