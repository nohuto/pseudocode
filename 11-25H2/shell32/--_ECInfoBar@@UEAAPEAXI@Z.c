/*
 * XREFs of ??_ECInfoBar@@UEAAPEAXI@Z @ 0x18036B7B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInfoBar@@UEAA@XZ @ 0x18036B6F0 (--1CInfoBar@@UEAA@XZ.c)
 */

CInfoBar *__fastcall CInfoBar::`vector deleting destructor'(CInfoBar *this, char a2)
{
  CInfoBar::~CInfoBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
