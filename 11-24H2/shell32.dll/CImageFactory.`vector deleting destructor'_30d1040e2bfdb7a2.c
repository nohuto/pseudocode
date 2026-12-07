/*
 * XREFs of ??_ECImageFactory@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECImageFactory@@G7EAAPEAXI@Z
 *     ?Release@CImageFactory@@UEAAKXZ
 * Callees:
 *     ??1CImageFactory@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CImageFactory *__fastcall CImageFactory::`vector deleting destructor'(CImageFactory *this, char a2)
{
  CImageFactory::~CImageFactory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
