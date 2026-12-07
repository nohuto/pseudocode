/*
 * XREFs of _FXp_addx
 * Callers:
 *     _FXp_mulx
 *     _Stofx
 * Callees:
 *     _FXp_addh
 */

float *__fastcall FXp_addx(float *a1, int a2, __int64 a3, int a4)
{
  int v4; // edi
  float *i; // rsi

  v4 = 0;
  for ( i = (float *)a3; v4 < a4; ++i )
  {
    if ( *i == 0.0 )
    {
      break;
    }
    FXp_addh(a1, a2, a3);
    ++v4;
  }
  return a1;
}
