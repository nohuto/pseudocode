/*
 * XREFs of ??_GCTypeAheadSearchHistoryProvider@@UEAAPEAXI@Z @ 0x180525990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTypeAheadSearchHistoryProvider@@UEAA@XZ @ 0x180525934 (--1CTypeAheadSearchHistoryProvider@@UEAA@XZ.c)
 */

LPVOID *__fastcall CTypeAheadSearchHistoryProvider::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CTypeAheadSearchHistoryProvider::~CTypeAheadSearchHistoryProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
