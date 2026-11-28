/*
 * XREFs of ?SchemeTypeFromStringA@@YA?AW4URL_SCHEME@@PEBDK@Z @ 0x1800FE10C
 * Callers:
 *     ParseURLA @ 0x1800FDFF0 (ParseURLA.c)
 * Callees:
 *     ?_StrCmpNMixed@@YAHPEBDPEBGK@Z @ 0x1800FE168 (-_StrCmpNMixed@@YAHPEBDPEBGK@Z.c)
 */

__int64 __fastcall SchemeTypeFromStringA(const char *a1, unsigned int a2)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < 0x18; i = (unsigned int)(i + 1) )
  {
    if ( a2 == *((_DWORD *)&off_1801A9650 + 6 * i + 3) && !(unsigned int)_StrCmpNMixed(a1, (&off_1801A9650)[3 * i], a2) )
      return *((unsigned int *)&off_1801A9650 + 6 * i + 2);
  }
  return 0LL;
}
