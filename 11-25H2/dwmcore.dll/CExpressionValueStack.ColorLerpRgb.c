/*
 * XREFs of ?ColorLerpRgb@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::ColorLerpRgb(CExpressionValueStack *this)
{
  __m128i *v2; // rbp
  const __m128i *v3; // rsi
  struct CExpressionValue *v4; // rax
  __int32 v5; // ecx
  float v6; // xmm0_4
  unsigned int v7; // ebx
  __m128 v9; // xmm5
  __m128 v10; // xmm4
  float v11; // xmm3_4
  float v12; // xmm0_4
  __int32 v13; // xmm1_4
  float v14; // xmm0_4
  unsigned int v15; // [rsp+20h] [rbp-28h]
  __m128i v16; // [rsp+30h] [rbp-18h]

  if ( *((_DWORD *)this + 2) < 3u )
  {
    v15 = 3021;
  }
  else
  {
    v2 = (__m128i *)CExpressionValueStack::PeekStackValue(this, -2);
    v3 = (const __m128i *)CExpressionValueStack::PeekStackValue(this, -1);
    v4 = CExpressionValueStack::PeekStackValue(this, 0);
    v5 = v2[4].m128i_i32[2];
    v6 = *(float *)v4;
    if ( *((_DWORD *)v4 + 18) == 18 && (v7 = 0, v5 == v3[4].m128i_i32[2]) )
    {
      if ( v5 == 70 )
      {
        v9 = (__m128)_mm_loadu_si128(v3);
        v2[4].m128i_i32[2] = 70;
        v10 = (__m128)_mm_loadu_si128(v2);
        v11 = fmaxf(0.0, fminf(v6, 1.0));
        *(float *)v16.m128i_i32 = (float)((float)(v9.m128_f32[0] - v10.m128_f32[0]) * v11) + v10.m128_f32[0];
        v12 = _mm_shuffle_ps(v10, v10, 85).m128_f32[0];
        *(float *)&v13 = (float)((float)(_mm_shuffle_ps(v9, v9, 85).m128_f32[0] - v12) * v11) + v12;
        v14 = _mm_shuffle_ps(v10, v10, 170).m128_f32[0];
        v10.m128_f32[0] = _mm_shuffle_ps(v10, v10, 255).m128_f32[0];
        v16.m128i_i32[1] = v13;
        *(float *)&v16.m128i_i32[2] = (float)((float)(_mm_shuffle_ps(v9, v9, 170).m128_f32[0] - v14) * v11) + v14;
        *(float *)&v16.m128i_i32[3] = (float)((float)(_mm_shuffle_ps(v9, v9, 255).m128_f32[0] - v10.m128_f32[0]) * v11)
                                    + v10.m128_f32[0];
        *v2 = v16;
        *((_DWORD *)this + 2) -= 2;
        return v7;
      }
      v15 = 3078;
    }
    else
    {
      v15 = 3047;
    }
  }
  v7 = -2147467259;
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
    1u,
    0x80004005,
    v15,
    0LL);
  return v7;
}
