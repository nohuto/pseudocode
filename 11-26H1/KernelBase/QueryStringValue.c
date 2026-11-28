/*
 * XREFs of QueryStringValue @ 0x180103DEC
 * Callers:
 *     ReadSettingsCache @ 0x1800F7984 (ReadSettingsCache.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall QueryStringValue(
        void *a1,
        _UNICODE_STRING *a2,
        _DWORD *a3,
        __int64 a4,
        _QWORD *a5,
        ULONG *ResultLength)
{
  bool v7; // zf
  ULONG v8; // eax
  __int64 v9; // rcx

  if ( NtQueryValueKey(a1, a2, KeyValuePartialInformation, a3, 0xB6u, ResultLength) < 0 )
    return 0LL;
  v7 = a3[1] == 1;
  *a5 = a3 + 3;
  if ( !v7 )
    return 0LL;
  v8 = *ResultLength;
  if ( (*ResultLength & 1) != 0 || v8 <= 0xE )
    return 0LL;
  v9 = ((v8 - 12) >> 1) - 1;
  *ResultLength = v9;
  return *((_WORD *)a3 + v9 + 6) == 0;
}
