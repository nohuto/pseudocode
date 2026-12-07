/*
 * XREFs of ?Vector2Transform@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Vector2Transform(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rbx
  struct CExpressionValue *v3; // rax
  __m128 *v4; // rcx
  int v5; // eax
  float v6; // xmm9_4
  __m128 v7; // xmm6
  float v8; // xmm2_4
  float v9; // xmm5_4
  float v10; // xmm0_4
  float v11; // xmm3_4
  float v12; // xmm5_4
  float v13; // xmm4_4
  float v14; // xmm7_4
  float v15; // xmm8_4
  unsigned int v16; // ebx
  __m128 v18; // xmm2
  __m128 v19; // xmm1
  __m128 v20; // xmm3
  unsigned int v21; // [rsp+20h] [rbp-B8h]
  unsigned __int64 v22; // [rsp+40h] [rbp-98h]

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v21 = 7027;
    goto LABEL_12;
  }
  v2 = CExpressionValueStack::PeekStackValue(this, -1);
  v3 = CExpressionValueStack::PeekStackValue(this, 0);
  v4 = (__m128 *)v3;
  if ( *((_DWORD *)v2 + 18) != 35 )
  {
    v21 = 7033;
    goto LABEL_12;
  }
  v5 = *((_DWORD *)v3 + 18);
  if ( v5 != 71 && v5 != 104 && v5 != 265 )
  {
    v21 = 7042;
LABEL_12:
    v16 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v21,
      0LL);
    return v16;
  }
  v6 = *(float *)v2;
  if ( v5 == 104 )
  {
    v18 = *v4;
    v22 = v4[1].m128_u64[0];
    v14 = (float)((float)(*((float *)v2 + 1) * _mm_shuffle_ps(v18, v18, 170).m128_f32[0]) + (float)(v6 * v18.m128_f32[0]))
        + *(float *)&v22;
    v15 = (float)((float)(*((float *)v2 + 1) * _mm_shuffle_ps(v18, v18, 255).m128_f32[0])
                + (float)(v6 * _mm_shuffle_ps(v18, v18, 85).m128_f32[0]))
        + *((float *)&v22 + 1);
  }
  else if ( v5 == 265 )
  {
    v19 = v4[1];
    v20 = v4[3];
    v14 = (float)((float)(*((float *)v2 + 1) * v19.m128_f32[0]) + (float)(v6 * COERCE_FLOAT(*v4))) + v20.m128_f32[0];
    v15 = (float)((float)(*((float *)v2 + 1) * _mm_shuffle_ps(v19, v19, 85).m128_f32[0])
                + (float)(v6 * _mm_shuffle_ps(*v4, *v4, 85).m128_f32[0]))
        + _mm_shuffle_ps(v20, v20, 85).m128_f32[0];
  }
  else
  {
    v7 = (__m128)_mm_loadu_si128((const __m128i *)v4);
    v8 = _mm_shuffle_ps(v7, v7, 85).m128_f32[0];
    v9 = _mm_shuffle_ps(v7, v7, 170).m128_f32[0];
    v10 = v9 + v9;
    v11 = v7.m128_f32[0] * (float)(v8 + v8);
    v12 = v9 * (float)(v9 + v9);
    v13 = _mm_shuffle_ps(v7, v7, 255).m128_f32[0] * v10;
    v14 = (float)((float)((float)(1.0 - (float)(v8 * (float)(v8 + v8))) - v12) * v6)
        + (float)((float)(v11 - v13) * *((float *)v2 + 1));
    v15 = (float)((float)((float)(1.0 - (float)((float)(v7.m128_f32[0] + v7.m128_f32[0]) * v7.m128_f32[0])) - v12)
                * *((float *)v2 + 1))
        + (float)((float)(v11 + v13) * v6);
  }
  *((_DWORD *)v2 + 18) = 35;
  *(float *)v2 = v14;
  *((float *)v2 + 1) = v15;
  --*((_DWORD *)this + 2);
  return 0;
}
