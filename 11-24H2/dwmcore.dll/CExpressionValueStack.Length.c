/*
 * XREFs of ?Length@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     sqrtf_0
 */

__int64 __fastcall CExpressionValueStack::Length(CExpressionValueStack *this)
{
  struct CExpressionValue *v1; // rbx
  int v2; // eax
  float v3; // xmm0_4
  float v4; // xmm0_4
  unsigned int v5; // ebx
  __m128 v7; // xmm3
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm2_4
  unsigned int v11; // [rsp+20h] [rbp-28h]

  if ( !*((_DWORD *)this + 2) )
  {
    v11 = 3114;
    goto LABEL_10;
  }
  v1 = CExpressionValueStack::PeekStackValue(this, 0);
  v2 = *((_DWORD *)v1 + 18);
  if ( v2 == 18 )
  {
    LODWORD(v4) = *(_DWORD *)v1 & _xmm;
    *((_DWORD *)v1 + 18) = 18;
    goto LABEL_6;
  }
  if ( v2 != 35 )
  {
    switch ( v2 )
    {
      case '4':
        v3 = (float)((float)(COERCE_FLOAT(HIDWORD(*(_QWORD *)v1)) * COERCE_FLOAT(HIDWORD(*(_QWORD *)v1)))
                   + (float)(COERCE_FLOAT(*(_QWORD *)v1) * COERCE_FLOAT(*(_QWORD *)v1)))
           + (float)(*((float *)v1 + 2) * *((float *)v1 + 2));
        goto LABEL_5;
      case 'E':
        v7 = (__m128)_mm_loadu_si128((const __m128i *)v1);
        v8 = _mm_shuffle_ps(v7, v7, 85).m128_f32[0];
        v9 = _mm_shuffle_ps(v7, v7, 170).m128_f32[0];
        v10 = (float)(v8 * v8) + (float)(v7.m128_f32[0] * v7.m128_f32[0]);
        v7.m128_f32[0] = _mm_shuffle_ps(v7, v7, 255).m128_f32[0];
        v3 = (float)(v10 + (float)(v9 * v9)) + (float)(v7.m128_f32[0] * v7.m128_f32[0]);
        goto LABEL_5;
      case 'G':
        v3 = (float)((float)((float)(*(float *)v1 * *(float *)v1) + (float)(*((float *)v1 + 1) * *((float *)v1 + 1)))
                   + (float)(*((float *)v1 + 2) * *((float *)v1 + 2)))
           + (float)(*((float *)v1 + 3) * *((float *)v1 + 3));
        goto LABEL_5;
    }
    v11 = 3172;
LABEL_10:
    v5 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v11,
      0LL);
    return v5;
  }
  v3 = (float)(*(float *)v1 * *(float *)v1) + (float)(*((float *)v1 + 1) * *((float *)v1 + 1));
LABEL_5:
  *((_DWORD *)v1 + 18) = 18;
  v4 = sqrtf_0(v3);
LABEL_6:
  *(float *)v1 = v4;
  return 0;
}
