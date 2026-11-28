/*
 * XREFs of ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x18040583C
 * Callers:
 *     ??_ECStartMenuPin@@WDA@EAAPEAXI@Z @ 0x1804057F0 (--_ECStartMenuPin@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ @ 0x1801A5250 (--1CPinnedList@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CStartMenuPin *__fastcall CStartMenuPin::`vector deleting destructor'(CStartMenuPin *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
