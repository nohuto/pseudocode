/*
 * XREFs of ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x180441260
 * Callers:
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x1804B48D0 (-Release@CACWordBreaker@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CACWordBreaker@@MEAA@XZ @ 0x1804B4310 (--1CACWordBreaker@@MEAA@XZ.c)
 */

CACWordBreaker *__fastcall CACWordBreaker::`vector deleting destructor'(CACWordBreaker *this, char a2)
{
  CACWordBreaker::~CACWordBreaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
