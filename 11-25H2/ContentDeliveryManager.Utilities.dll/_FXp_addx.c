/*
 * XREFs of _FXp_addx
 * Callers:
 *     _FXp_mulx
 *     _Stofx
 * Callees:
 *     _FXp_addh
 */

float *__fastcall FXp_addx(float *a1, int a2, float *a3, int a4)
{
  int i; // edi

  for ( i = 0; i < a4; ++a3 )
  {
    if ( *a3 == 0.0 )
    {
      break;
    }
    FXp_addh(a1, a2, *a3);
    ++i;
  }
  return a1;
}
