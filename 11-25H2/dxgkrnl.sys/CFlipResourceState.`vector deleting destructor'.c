/*
 * XREFs of ??_ECFlipResourceState@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlipResourceState@@MEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

CFlipResource **__fastcall CFlipResourceState::`vector deleting destructor'(CFlipResource **this, char a2)
{
  CFlipResourceState::~CFlipResourceState(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
