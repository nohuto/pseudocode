/*
 * XREFs of ?Vector2TransformNormal@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Vector2TransformNormal(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rbx
  struct CExpressionValue *v3; // rax
  __m128 *v4; // rcx
  int v5; // eax
  float v6; // xmm5_4
  float v7; // xmm3_4
  __m128 v8; // xmm4
  float v9; // xmm0_4
  float v10; // xmm2_4
  float v11; // xmm4_4
  unsigned int v12; // ebx
  __m128 v14; // xmm2
  float v15; // xmm1_4
  unsigned int v16; // [rsp+20h] [rbp-78h]

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v16 = 7104;
    goto LABEL_11;
  }
  v2 = CExpressionValueStack::PeekStackValue(this, -1);
  v3 = CExpressionValueStack::PeekStackValue(this, 0);
  v4 = (__m128 *)v3;
  if ( *((_DWORD *)v2 + 18) != 35 )
  {
    v16 = 7110;
    goto LABEL_11;
  }
  v5 = *((_DWORD *)v3 + 18);
  if ( v5 != 265 && v5 != 104 )
  {
    v16 = 7118;
LABEL_11:
    v12 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v16,
      0LL);
    return v12;
  }
  v6 = *((float *)v2 + 1);
  if ( v5 == 104 )
  {
    v14 = *v4;
    v9 = *(float *)v2 * COERCE_FLOAT(*v4);
    v15 = _mm_shuffle_ps(v14, v14, 170).m128_f32[0];
    v10 = _mm_shuffle_ps(v14, v14, 85).m128_f32[0] * *(float *)v2;
    v11 = v6 * v15;
    v7 = _mm_shuffle_ps(*v4, *v4, 255).m128_f32[0] * v6;
  }
  else
  {
    v7 = _mm_shuffle_ps(*v4, *v4, 85).m128_f32[0] * *(float *)v2;
    v8 = v4[1];
    v9 = COERCE_FLOAT(*v4) * *(float *)v2;
    v10 = _mm_shuffle_ps(v8, v8, 85).m128_f32[0] * v6;
    v11 = v8.m128_f32[0] * v6;
  }
  *((_DWORD *)v2 + 18) = 35;
  *(float *)v2 = v11 + v9;
  *((float *)v2 + 1) = v7 + v10;
  --*((_DWORD *)this + 2);
  return 0;
}
