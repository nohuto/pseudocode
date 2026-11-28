/*
 * XREFs of ?SchemeTypeFromStringA@@YA?AW4URL_SCHEME@@PEBDK@Z @ 0x180036D34
 * Callers:
 *     ParseURLA @ 0x180036E40 (ParseURLA.c)
 * Callees:
 *     ?_StrCmpNMixed@@YAHPEBDPEBGK@Z @ 0x180036DB0 (-_StrCmpNMixed@@YAHPEBDPEBGK@Z.c)
 */

__int64 __fastcall SchemeTypeFromStringA(const char *a1, unsigned int a2)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < 0x18; i = (unsigned int)(i + 1) )
  {
    if ( a2 == *((_DWORD *)&off_1801AC9E0 + 6 * i + 3) && !(unsigned int)_StrCmpNMixed(a1, (&off_1801AC9E0)[3 * i], a2) )
      return *((unsigned int *)&off_1801AC9E0 + 6 * i + 2);
  }
  return 0LL;
}
