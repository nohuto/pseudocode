/*
 * XREFs of ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800FE0AC
 * Callers:
 *     ParseURLA @ 0x1800FDFF0 (ParseURLA.c)
 *     UrlGetLocationA @ 0x180139280 (UrlGetLocationA.c)
 *     UrlIsA @ 0x180139450 (UrlIsA.c)
 * Callees:
 *     <none>
 */

const char *__fastcall FindSchemeA(const char *a1, unsigned int *a2)
{
  const char *v2; // r9
  unsigned int i; // r8d
  unsigned __int16 v4; // ax

  *a2 = 0;
  v2 = a1;
  for ( i = 0; ; ++i )
  {
    v4 = *v2;
    if ( !*v2 )
      break;
    if ( (_BYTE)v4 == 58 )
    {
      if ( i > 1 )
      {
        *a2 = i;
        return a1;
      }
      return 0LL;
    }
    if ( (unsigned __int8)v4 <= 0x1Fu || v4 >= 0x80u || (byte_1802A45B0[2 * v4 - 64] & 5) == 0 )
      return 0LL;
    ++v2;
  }
  return 0LL;
}
