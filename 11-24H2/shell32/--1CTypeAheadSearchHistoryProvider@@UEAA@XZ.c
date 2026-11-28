/*
 * XREFs of ??1CTypeAheadSearchHistoryProvider@@UEAA@XZ @ 0x180525934
 * Callers:
 *     ??_GCTypeAheadSearchHistoryProvider@@UEAAPEAXI@Z @ 0x180525990 (--_GCTypeAheadSearchHistoryProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTypeAheadSearchHistoryProvider::~CTypeAheadSearchHistoryProvider(LPVOID *this)
{
  CoTaskMemFree(this[5]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[3]);
  *((_DWORD *)this + 5) = -1073741823;
}
