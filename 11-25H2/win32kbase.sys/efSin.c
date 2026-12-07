/*
 * XREFs of ?efSin@@YA?AVEFLOAT@@V1@@Z
 * Callers:
 *     ?bComputeUnits@EXFORMOBJ@@QEBA_NJPEAVPOINTFL@@PEAVEFLOAT@@1@Z
 *     ?efCos@@YA?AVEFLOAT@@V1@@Z
 * Callees:
 *     eFraction
 */

__int64 __fastcall efSin(unsigned int a1)
{
  double v1; // xmm1_8
  int v2; // r8d
  int v3; // r9d
  int v4; // r11d
  double v5; // xmm0_8
  __m128 v6; // xmm4
  int v7; // eax
  __int64 v8; // r8
  __m128 v9; // xmm3
  __m128 v10; // xmm3

  *(_QWORD *)&v1 = _mm_cvtsi32_si128(a1).m128i_u64[0];
  if ( *(float *)&v1 < 0.0 )
  {
    *(_QWORD *)&v1 ^= (unsigned int)_xmm;
  }
  *(float *)&v1 = *(float *)&v1 * *(float *)&FP_SINE_FACTOR;
  v5 = eFraction(v1);
  v7 = v2 >> 5;
  if ( ((v2 >> 5) & 2) != 0 )
  {
    v3 = v4;
  }
  v8 = v2 & 0x1F;
  if ( (v7 & 1) != 0 )
  {
    v9 = (__m128)*((unsigned int *)&unk_1402AE3E0 - (unsigned int)v8);
    v9.m128_f32[0] = (float)(v9.m128_f32[0] - *((float *)&unk_1402AE3DC - v8)) * *(float *)&v5;
    v10 = _mm_xor_ps(v9, v6);
    v10.m128_f32[0] = v10.m128_f32[0] + *((float *)&unk_1402AE3E0 - (unsigned int)v8);
  }
  else
  {
    v10 = (__m128)LODWORD(gaefSin[v8 + 1]);
    v10.m128_f32[0] = (float)((float)(v10.m128_f32[0] - gaefSin[v8]) * *(float *)&v5) + gaefSin[v8];
  }
  if ( v3 )
  {
    v10 = _mm_xor_ps(v10, v6);
  }
  return (unsigned int)_mm_cvtsi128_si32((__m128i)v10);
}
