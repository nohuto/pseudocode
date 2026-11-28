/*
 * XREFs of ??_ECDrawProgressBar@@UEAAPEAXI@Z @ 0x180414C80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDrawProgressBar@@UEAA@XZ @ 0x1804148D8 (--1CDrawProgressBar@@UEAA@XZ.c)
 */

PROPVARIANT *__fastcall CDrawProgressBar::`vector deleting destructor'(PROPVARIANT *this, char a2)
{
  CDrawProgressBar::~CDrawProgressBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
