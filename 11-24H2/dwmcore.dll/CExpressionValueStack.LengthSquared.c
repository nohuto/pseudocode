/*
 * XREFs of ?LengthSquared@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::LengthSquared(CExpressionValueStack *this)
{
  struct CExpressionValue *v1; // rax
  int v2; // ecx
  unsigned int v3; // ebx
  __m128 v5; // xmm3
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm2_4
  unsigned int v9; // [rsp+20h] [rbp-28h]

  if ( !*((_DWORD *)this + 2) )
  {
    v9 = 3205;
    goto LABEL_14;
  }
  v1 = CExpressionValueStack::PeekStackValue(this, 0);
  v2 = *((_DWORD *)v1 + 18);
  if ( v2 == 18 )
  {
    *(float *)v1 = *(float *)v1 * *(float *)v1;
    goto LABEL_5;
  }
  if ( v2 != 35 )
  {
    switch ( v2 )
    {
      case '4':
        *(float *)v1 = (float)((float)(COERCE_FLOAT(HIDWORD(*(_QWORD *)v1)) * COERCE_FLOAT(HIDWORD(*(_QWORD *)v1)))
                             + (float)(COERCE_FLOAT(*(_QWORD *)v1) * COERCE_FLOAT(*(_QWORD *)v1)))
                     + (float)(*((float *)v1 + 2) * *((float *)v1 + 2));
        goto LABEL_5;
      case 'E':
        v5 = (__m128)_mm_loadu_si128((const __m128i *)v1);
        v6 = _mm_shuffle_ps(v5, v5, 85).m128_f32[0];
        v7 = _mm_shuffle_ps(v5, v5, 170).m128_f32[0];
        v8 = (float)(v6 * v6) + (float)(v5.m128_f32[0] * v5.m128_f32[0]);
        v5.m128_f32[0] = _mm_shuffle_ps(v5, v5, 255).m128_f32[0];
        *(float *)v1 = (float)(v8 + (float)(v7 * v7)) + (float)(v5.m128_f32[0] * v5.m128_f32[0]);
        goto LABEL_5;
      case 'G':
        *(float *)v1 = (float)((float)((float)(*(float *)v1 * *(float *)v1)
                                     + (float)(*((float *)v1 + 1) * *((float *)v1 + 1)))
                             + (float)(*((float *)v1 + 2) * *((float *)v1 + 2)))
                     + (float)(*((float *)v1 + 3) * *((float *)v1 + 3));
        goto LABEL_5;
    }
    v9 = 3265;
LABEL_14:
    v3 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v9,
      0LL);
    return v3;
  }
  *(float *)v1 = (float)(*(float *)v1 * *(float *)v1) + (float)(*((float *)v1 + 1) * *((float *)v1 + 1));
LABEL_5:
  *((_DWORD *)v1 + 18) = 18;
  return 0;
}
