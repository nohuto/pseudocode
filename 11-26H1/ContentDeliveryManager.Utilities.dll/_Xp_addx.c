/*
 * XREFs of _Xp_addx
 * Callers:
 *     _Stodx
 *     _Xp_mulx
 * Callees:
 *     _Xp_addh
 */

double *__fastcall Xp_addx(double *a1, int a2, __int64 a3, int a4)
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
    Xp_addh(a1, a2, a3);
    ++v4;
  }
  return a1;
}
