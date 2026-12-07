/*
 * XREFs of ?Vector4Dot@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Vector4Dot(CExpressionValueStack *this)
{
  __m128i *v2; // rdi
  const __m128i *v3; // rax
  __m128 v4; // xmm4
  __m128 v5; // xmm5
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+20h] [rbp-18h]

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v8 = 7393;
LABEL_8:
    v6 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v8,
      0LL);
    return v6;
  }
  v2 = (__m128i *)CExpressionValueStack::PeekStackValue(this, -1);
  v3 = (const __m128i *)CExpressionValueStack::PeekStackValue(this, 0);
  if ( v2[4].m128i_i32[2] != 69 )
  {
    v8 = 7399;
    goto LABEL_8;
  }
  if ( v3[4].m128i_i32[2] != 69 )
  {
    v8 = 7400;
    goto LABEL_8;
  }
  v4 = (__m128)_mm_loadu_si128(v2);
  v5 = (__m128)_mm_loadu_si128(v3);
  v2[4].m128i_i32[2] = 18;
  *(float *)v2->m128i_i32 = (float)((float)((float)(v4.m128_f32[0] * v5.m128_f32[0])
                                          + (float)(_mm_shuffle_ps(v4, v4, 85).m128_f32[0]
                                                  * _mm_shuffle_ps(v5, v5, 85).m128_f32[0]))
                                  + (float)(_mm_shuffle_ps(v4, v4, 170).m128_f32[0]
                                          * _mm_shuffle_ps(v5, v5, 170).m128_f32[0]))
                          + (float)(_mm_shuffle_ps(v5, v5, 255).m128_f32[0] * _mm_shuffle_ps(v4, v4, 255).m128_f32[0]);
  --*((_DWORD *)this + 2);
  return 0;
}
