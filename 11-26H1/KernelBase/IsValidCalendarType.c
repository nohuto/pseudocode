/*
 * XREFs of IsValidCalendarType @ 0x180084ED4
 * Callers:
 *     SetLocaleInfoHelper @ 0x18008EE7C (SetLocaleInfoHelper.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 */

__int64 __fastcall IsValidCalendarType(_QWORD *a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int16 *i; // rax
  int v9; // ecx
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( a1 == GetCurrentNlsCache((__int64)a1, a2)[2] )
  {
    if ( v2 )
    {
      v10 = 0;
      if ( (unsigned int)GetLocaleInfoHelper(a1, 536875017LL, &v10, 2LL) )
      {
        if ( v10 == v2 )
          return (unsigned __int16)v2;
      }
    }
  }
  v5 = a1[6];
  v6 = *(unsigned int *)(a1[5] + 124LL);
  v7 = v5 + 2 * (v6 + *(unsigned __int16 *)(v5 + 2 * v6));
  for ( i = (unsigned __int16 *)(v5 + 2 + 2 * v6); (unsigned __int64)i <= v7; ++i )
  {
    v9 = *i;
    if ( v2 == v9 )
      return (unsigned __int16)v9;
  }
  return 0LL;
}
