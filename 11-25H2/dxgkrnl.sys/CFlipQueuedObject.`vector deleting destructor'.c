/*
 * XREFs of ??_ECFlipQueuedObject@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlipQueuedObject@@MEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

CFlipQueuedObject *__fastcall CFlipQueuedObject::`vector deleting destructor'(CFlipQueuedObject *this, char a2)
{
  CFlipQueuedObject::~CFlipQueuedObject(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
