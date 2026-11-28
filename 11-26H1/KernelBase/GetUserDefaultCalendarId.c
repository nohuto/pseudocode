/*
 * XREFs of GetUserDefaultCalendarId @ 0x1800E804C
 * Callers:
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 */

__int64 __fastcall GetUserDefaultCalendarId(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  HANDLE *CurrentNlsCache; // rax
  unsigned int v4; // r8d
  __int16 v5; // cx
  __int64 v6; // rax
  __int64 v7; // rcx

  v2 = (_QWORD *)a1;
  CurrentNlsCache = GetCurrentNlsCache(a1, a2);
  v4 = 1;
  v5 = *((_WORD *)CurrentNlsCache + 632);
  if ( (unsigned __int16)(v5 - 1) <= 0xBu || (unsigned __int16)(v5 - 22) <= 1u )
    return *((unsigned __int16 *)CurrentNlsCache + 632);
  if ( !v2 )
    v2 = CurrentNlsCache[2];
  v6 = v2[6];
  v7 = (unsigned int)(*(_DWORD *)(v2[5] + 124LL) + 1);
  if ( *(_WORD *)(v6 + 2 * v7) )
    return *(unsigned __int16 *)(v6 + 2 * v7);
  return v4;
}
