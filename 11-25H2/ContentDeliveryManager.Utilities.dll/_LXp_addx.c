/*
 * XREFs of _LXp_addx
 * Callers:
 *     _LXp_mulx
 *     _Stoldx
 * Callees:
 *     _LXp_addh
 */

long double *__fastcall LXp_addx(long double *a1, int a2, __int64 a3, int a4)
{
  int v4; // edi
  double *i; // rsi

  v4 = 0;
  for ( i = (double *)a3; v4 < a4; ++i )
  {
    if ( *i == 0.0 )
    {
      break;
    }
    LXp_addh(a1, a2, a3);
    ++v4;
  }
  return a1;
}
