/*
 * XREFs of ??_ECFlipPropertySetBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlipPropertySetBase@@MEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

CFlipPropertySetBase *__fastcall CFlipPropertySetBase::`vector deleting destructor'(
        CFlipPropertySetBase *this,
        char a2)
{
  CFlipPropertySetBase::~CFlipPropertySetBase(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
