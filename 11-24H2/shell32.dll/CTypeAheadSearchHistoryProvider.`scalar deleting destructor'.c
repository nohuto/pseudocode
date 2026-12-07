/*
 * XREFs of ??_GCTypeAheadSearchHistoryProvider@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTypeAheadSearchHistoryProvider@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LPVOID *__fastcall CTypeAheadSearchHistoryProvider::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CTypeAheadSearchHistoryProvider::~CTypeAheadSearchHistoryProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
