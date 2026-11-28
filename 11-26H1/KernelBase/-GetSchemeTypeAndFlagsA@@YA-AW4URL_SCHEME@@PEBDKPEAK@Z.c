/*
 * XREFs of ?GetSchemeTypeAndFlagsA@@YA?AW4URL_SCHEME@@PEBDKPEAK@Z @ 0x1801387B4
 * Callers:
 *     UrlGetLocationA @ 0x180139280 (UrlGetLocationA.c)
 *     UrlIsA @ 0x180139450 (UrlIsA.c)
 * Callees:
 *     ?_StrCmpNMixed@@YAHPEBDPEBGK@Z @ 0x1800FE168 (-_StrCmpNMixed@@YAHPEBDPEBGK@Z.c)
 */

__int64 __fastcall GetSchemeTypeAndFlagsA(const char *a1, int a2, unsigned int *a3)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned int)i < 0x18; i = (unsigned int)(i + 1) )
  {
    if ( !(unsigned int)_StrCmpNMixed(a1, (&off_1801A9650)[3 * i], a2) )
    {
      if ( a3 )
        *a3 = (unsigned int)(&off_1801A9650)[3 * i + 1];
      return *((unsigned int *)&off_1801A9650 + 6 * i + 2);
    }
  }
  if ( a3 )
    *a3 = 0;
  return 0LL;
}
