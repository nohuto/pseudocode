/*
 * XREFs of ?Scale@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?Multiply@CExpressionValueStack@@QEAAJXZ
 * Callees:
 *     ??DD2DMatrix@@QEBA?AU0@M@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Scale(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rsi
  __m128 *v3; // rbx
  struct CExpressionValue *v4; // rax
  _DWORD *v5; // rdx
  float *v6; // rcx
  __int32 v7; // eax
  float v8; // xmm3_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm2_4
  unsigned int v12; // ebx
  float v14; // xmm1_4
  float v15; // xmm0_4
  float *v16; // rax
  int v17; // r10d
  __m128 v18; // xmm0
  float v19; // xmm4_4
  float v20; // xmm5_4
  __m128 v21; // xmm6
  __m128 v22; // xmm2
  __m128 v23; // xmm0
  float v24; // xmm1_4
  unsigned int v25; // [rsp+20h] [rbp-78h]
  float v26[20]; // [rsp+40h] [rbp-58h] BYREF

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v25 = 2387;
    goto LABEL_11;
  }
  v2 = CExpressionValueStack::PeekStackValue(this, -1);
  v3 = (__m128 *)v2;
  v4 = CExpressionValueStack::PeekStackValue(this, 0);
  v5 = (_DWORD *)((char *)v2 + 72);
  v6 = (float *)v4;
  if ( *((_DWORD *)v4 + 18) != 18 )
  {
    if ( *v5 != 18 )
    {
      v25 = 2421;
      goto LABEL_11;
    }
    v3 = (__m128 *)v4;
    v6 = (float *)v2;
  }
  v7 = v3[4].m128_i32[2];
  if ( v7 == 18 )
  {
    v24 = *v6 * v3->m128_f32[0];
    *v5 = 18;
    *(float *)v2 = v24;
    goto LABEL_8;
  }
  if ( v7 != 52 )
  {
    switch ( v7 )
    {
      case 35:
        v14 = *v6 * v3->m128_f32[1];
        v15 = *v6 * v3->m128_f32[0];
        *v5 = 35;
        *((float *)v2 + 1) = v14;
        *(float *)v2 = v15;
        goto LABEL_8;
      case 69:
        v22 = (__m128)*(unsigned int *)v6;
        v23 = *v3;
        *((_DWORD *)v2 + 18) = 69;
        *(__m128 *)v2 = _mm_mul_ps(v23, _mm_shuffle_ps(v22, v22, 0));
        goto LABEL_8;
      case 104:
        v18 = *v3;
        v19 = v3[1].m128_f32[0];
        v20 = v3[1].m128_f32[1];
        v21 = _mm_shuffle_ps((__m128)*(unsigned int *)v6, (__m128)*(unsigned int *)v6, 0);
        *((_DWORD *)v2 + 18) = 104;
        *(__m128 *)v2 = _mm_mul_ps(v18, v21);
        *((float *)v2 + 4) = v19 * v21.m128_f32[0];
        *((float *)v2 + 5) = v20 * v21.m128_f32[0];
        goto LABEL_8;
      case 265:
        v16 = D2DMatrix::operator*(v3->m128_f32, v26, *v6);
        *((_DWORD *)v2 + 18) = v17;
        *(_OWORD *)v2 = *(_OWORD *)v16;
        *((_OWORD *)v2 + 1) = *((_OWORD *)v16 + 1);
        *((_OWORD *)v2 + 2) = *((_OWORD *)v16 + 2);
        *((_OWORD *)v2 + 3) = *((_OWORD *)v16 + 3);
        goto LABEL_8;
    }
    v25 = 2484;
LABEL_11:
    v12 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v25,
      0LL);
    return v12;
  }
  v8 = *v6;
  v9 = v3->m128_f32[0];
  v10 = v3->m128_f32[1];
  v11 = v3->m128_f32[2];
  *v5 = 52;
  *(float *)v2 = v9 * v8;
  *((float *)v2 + 1) = v10 * v8;
  *((float *)v2 + 2) = v11 * v8;
LABEL_8:
  --*((_DWORD *)this + 2);
  return 0;
}
