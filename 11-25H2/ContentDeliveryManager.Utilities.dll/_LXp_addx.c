/*
 * XREFs of _LXp_addx
 * Callers:
 *     _LXp_mulx
 *     _Stoldx
 * Callees:
 *     _LXp_addh
 */

long double *__fastcall LXp_addx(long double *a1, int a2, double *a3, int a4)
{
  int i; // edi

  for ( i = 0; i < a4; ++a3 )
  {
    if ( *a3 == 0.0 )
    {
      break;
    }
    LXp_addh(a1, a2, *a3);
    ++i;
  }
  return a1;
}
