/*
 * XREFs of IsValidCalendarType @ 0x18003CBF8
 * Callers:
 *     SetLocaleInfoHelper @ 0x180056F7C (SetLocaleInfoHelper.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 */

__int64 __fastcall IsValidCalendarType(__int64 a1, int a2)
{
  __int64 result; // rax
  unsigned __int16 *v5; // rdx
  unsigned __int16 *v6; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 == *(_QWORD *)(GetCurrentNlsCache(a1) + 16) )
  {
    if ( a2 )
    {
      v7 = 0;
      if ( (unsigned int)GetLocaleInfoHelper(a1, 536875017LL, &v7, 2LL) )
      {
        if ( v7 == a2 )
          return (unsigned __int16)a2;
      }
    }
  }
  v5 = (unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 40) + 124LL));
  v6 = &v5[*v5];
  while ( ++v5 <= v6 )
  {
    result = *v5;
    if ( a2 == (_DWORD)result )
      return result;
  }
  return 0LL;
}
