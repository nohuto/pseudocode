/*
 * XREFs of IsValidGroupingString @ 0x180137D7C
 * Callers:
 *     SetLocaleInfoHelper @ 0x180056F7C (SetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidGroupingString(_WORD *a1)
{
  _WORD *v1; // rax
  unsigned int v2; // edx
  __int64 v4; // rax

  v1 = a1;
  v2 = 0;
  while ( *v1 )
  {
    if ( (unsigned __int16)(*v1 - 48) <= 9u )
    {
      if ( !*++v1 )
        continue;
      if ( *v1 == 59 )
      {
        if ( *++v1 )
          continue;
      }
    }
    return 0LL;
  }
  v4 = v1 - a1;
  if ( (unsigned int)v4 >= 0xA )
    return 0LL;
  LOBYTE(v2) = (_DWORD)v4 != 0;
  return v2;
}
