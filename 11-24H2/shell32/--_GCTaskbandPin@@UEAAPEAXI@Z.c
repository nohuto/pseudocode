/*
 * XREFs of ??_GCTaskbandPin@@UEAAPEAXI@Z @ 0x18040682C
 * Callers:
 *     ??_ECTaskbandPin@@WDA@EAAPEAXI@Z @ 0x1804067E0 (--_ECTaskbandPin@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ @ 0x1801A5250 (--1CPinnedList@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTaskbandPin *__fastcall CTaskbandPin::`scalar deleting destructor'(CTaskbandPin *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
