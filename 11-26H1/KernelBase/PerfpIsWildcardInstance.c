/*
 * XREFs of PerfpIsWildcardInstance @ 0x180095104
 * Callers:
 *     PerfpCreateQueryItem @ 0x180094648 (PerfpCreateQueryItem.c)
 *     PerfpValidateCounter @ 0x180094934 (PerfpValidateCounter.c)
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
