/*
 * XREFs of IsPortInExclusion @ 0x1400F0CF0
 * Callers:
 *     SelectPortFromRange @ 0x1400BC634 (SelectPortFromRange.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IsPortInExclusion(__int64 *a1, unsigned __int16 a2)
{
  unsigned __int16 v2; // r8
  __int64 *result; // rax

  while ( 1 )
  {
    if ( !a1 )
      return 0LL;
    v2 = *((_WORD *)a1 + 4);
    if ( a2 <= v2 )
      break;
    if ( a2 <= *((_WORD *)a1 + 5) )
      return a1;
    a1 = (__int64 *)*a1;
  }
  result = 0LL;
  if ( a2 >= v2 )
    return a1;
  return result;
}
