/*
 * XREFs of ?GetIterationForSeekTime@CKeyframeAnimation@@AEAAIM@Z
 * Callers:
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     fmod_0
 */

__int64 __fastcall CKeyframeAnimation::GetIterationForSeekTime(CKeyframeAnimation *this, float a2)
{
  __int64 v2; // r8
  __m128i v3; // xmm0
  __m128 v4; // xmm2
  int v5; // eax
  int v6; // ecx
  float v7; // xmm6_4
  float v8; // xmm1_4
  __m128 v10; // rt1
  float v11; // [rsp+58h] [rbp+10h]

  v2 = *((_QWORD *)this + 44);
  v3 = 0LL;
  v4 = (__m128)LODWORD(FLOAT_1000_0);
  v5 = *(_DWORD *)(v2 + 112);
  if ( v5 > 0 )
  {
    v3 = 0LL;
    *(float *)v3.m128i_i32 = (float)*(int *)(*(_QWORD *)(v2 + 104) + 24LL * (unsigned int)(v5 - 1)) / 1000.0;
  }
  *(float *)v3.m128i_i32 = *(float *)v3.m128i_i32 * 1000.0;
  if ( (_mm_cvtsi128_si32(v3) & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v4.m128_f32[0] = (float)(int)*(float *)v3.m128i_i32 - *(float *)v3.m128i_i32;
    v10.m128_f32[0] = FLOAT_N0_5;
    v6 = (int)*(float *)v3.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v4, v10));
  }
  else
  {
    v11 = *(float *)v3.m128i_i32 + 6291456.25;
    v6 = (int)(LODWORD(v11) << 10) >> 11;
  }
  v7 = a2 / (float)v6;
  v8 = fmod_0(a2, (double)v6);
  if ( v8 == 0.0 )
  {
    return (unsigned int)(int)fmaxf(0.0, v7 - 1.0);
  }
  else
  {
    return (unsigned int)(int)v7;
  }
}
