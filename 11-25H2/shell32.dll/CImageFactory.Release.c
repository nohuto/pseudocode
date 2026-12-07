/*
 * XREFs of ?Release@CImageFactory@@UEAAKXZ
 * Callers:
 *     CImageDataFactory_CreateInstance
 * Callees:
 *     ??_ECImageFactory@@EEAAPEAXI@Z
 */

__int64 __fastcall CImageFactory::Release(CImageFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CImageFactory::`vector deleting destructor'(this, 1);
  }
  return v1;
}
