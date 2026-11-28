/*
 * XREFs of ??_ECImageFactory@@EEAAPEAXI@Z @ 0x1801A0D88
 * Callers:
 *     ?Release@CImageFactory@@UEAAKXZ @ 0x1801AE810 (-Release@CImageFactory@@UEAAKXZ.c)
 *     ??_ECImageFactory@@G7EAAPEAXI@Z @ 0x18042EE80 (--_ECImageFactory@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImageFactory@@EEAA@XZ @ 0x1801A0DC4 (--1CImageFactory@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CImageFactory *__fastcall CImageFactory::`vector deleting destructor'(CImageFactory *this, char a2)
{
  CImageFactory::~CImageFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
