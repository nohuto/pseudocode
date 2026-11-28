/*
 * XREFs of GetUserDefaultCalendarId @ 0x18003CC88
 * Callers:
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 */

__int64 __fastcall GetUserDefaultCalendarId(__int64 a1)
{
  __int64 v1; // rbx
  __int64 CurrentNlsCache; // rax
  unsigned int v3; // r9d
  __int64 v4; // r10
  int v5; // r8d
  __int64 result; // rax
  __int16 v7; // cx
  __int64 v8; // rax
  __int64 v9; // rcx

  v1 = a1;
  CurrentNlsCache = GetCurrentNlsCache(a1);
  v3 = 1;
  v4 = CurrentNlsCache;
  v5 = *(unsigned __int16 *)(CurrentNlsCache + 1264);
  result = *(unsigned __int16 *)(CurrentNlsCache + 1264);
  v7 = v5;
  if ( (unsigned __int16)(v5 - 1) > 0x17u )
    v7 = -1;
  if ( v7 == -1 || (unsigned __int16)(v5 - 13) <= 8u || v5 == 24 )
  {
    if ( !v1 )
      v1 = *(_QWORD *)(v4 + 16);
    v8 = *(_QWORD *)(v1 + 48);
    v9 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v1 + 40) + 124LL) + 1);
    if ( *(_WORD *)(v8 + 2 * v9) )
      return *(unsigned __int16 *)(v8 + 2 * v9);
    return v3;
  }
  return result;
}
