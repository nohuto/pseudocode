/*
 * XREFs of ?Release@CImageFactory@@UEAAKXZ @ 0x1801A84A0
 * Callers:
 *     CImageDataFactory_CreateInstance @ 0x1801A3CE0 (CImageDataFactory_CreateInstance.c)
 * Callees:
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x18019A4D8 (--_ECImageFactory@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CImageFactory::Release(CImageFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CImageFactory::`vector deleting destructor'(this, 1);
  return v1;
}
