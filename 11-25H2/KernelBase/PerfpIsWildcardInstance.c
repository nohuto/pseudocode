/*
 * XREFs of PerfpIsWildcardInstance @ 0x18009BFFC
 * Callers:
 *     PerfpCreateQueryItem @ 0x180097638 (PerfpCreateQueryItem.c)
 *     PerfpValidateCounter @ 0x18009B210 (PerfpValidateCounter.c)
 * Callees:
 *     <none>
 */

char __fastcall PerfpIsWildcardInstance(_WORD *a1)
{
  while ( 1 )
  {
    if ( *a1 == 63 )
      return 1;
    if ( !*a1 )
      break;
    if ( *a1 == 42 )
      return 1;
    ++a1;
  }
  return 0;
}
