/*
 * XREFs of ?InterpolateFilter@Tints@ScreenTint@@YA?AU_MAGN_COLOR_TRANSFORM@@AEBU3@M@Z @ 0x180243D40
 * Callers:
 *     ?UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ @ 0x180243FE4 (-UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 */

void *__fastcall ScreenTint::Tints::InterpolateFilter(void *a1, __int64 a2, float a3)
{
  float v3; // xmm2_4
  float v6; // xmm6_4
  __int64 v7; // rax
  float *v8; // rcx
  __int64 v9; // rdi
  __int64 i; // rdx
  float v11; // xmm1_4

  v3 = a3 / 100.0;
  if ( v3 >= 0.0 )
    v6 = fminf(1.0, v3);
  else
    v6 = 0.0;
  memset_0(a1, 0, 0x64uLL);
  v7 = 0LL;
  v8 = (float *)a1;
  v9 = a2 - (_QWORD)a1;
  do
  {
    for ( i = 0LL; i < 5; ++i )
    {
      if ( v7 == i )
        v11 = FLOAT_1_0;
      else
        v11 = 0.0;
      *v8 = (float)(v6 * *(float *)((char *)v8 + v9)) + (float)(v11 * (float)(1.0 - v6));
      ++v8;
    }
    ++v7;
  }
  while ( v7 < 5 );
  return a1;
}
