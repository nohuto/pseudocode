/*
 * XREFs of ??_ECFlipResource@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlipResource@@MEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

CFlipResource *__fastcall CFlipResource::`vector deleting destructor'(CFlipResource *this, char a2)
{
  CFlipResource::~CFlipResource((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
