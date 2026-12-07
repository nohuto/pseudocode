/*
 * XREFs of ?AddStackValueToSum@CConditionalExpression@@AEAAJPEAVCExpressionValue@@PEAVCExpressionValueStack@@@Z
 * Callers:
 *     ?CalculateValueWorker@CConditionalExpression@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ??HD2DMatrix@@QEBA?AU0@AEBU0@@Z
 *     ?CopyFrom@CExpressionValue@@QEAAXAEBV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CConditionalExpression::AddStackValueToSum(
        CConditionalExpression *this,
        struct CExpressionValue *a2,
        struct CExpressionValueStack *a3)
{
  struct CExpressionValue *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  float *v8; // rax
  float v9; // xmm0_4
  float v10; // xmm2_4
  float v11; // xmm3_4
  float v12; // xmm4_4
  float v13; // xmm5_4
  unsigned int v14; // ebx
  unsigned int v15; // xmm0_4
  unsigned int v16; // xmm1_4
  float v17; // xmm1_4
  float v18; // xmm2_4
  __m128 v19; // xmm0
  __m128 v20; // xmm1
  unsigned int v22; // [rsp+20h] [rbp-68h]
  __int128 v23; // [rsp+30h] [rbp-58h]
  float v24[18]; // [rsp+40h] [rbp-48h] BYREF

  v5 = CExpressionValueStack::PeekStackValue(a3, 0);
  if ( !*((_DWORD *)a2 + 18) )
  {
    CExpressionValue::CopyFrom(a2, v5, v6, v7);
LABEL_21:
    --*((_DWORD *)a3 + 2);
    return 0;
  }
  switch ( *((_DWORD *)v5 + 18) )
  {
    case 0x12:
      v9 = *(float *)v5;
      *((_DWORD *)a2 + 18) = 18;
      goto LABEL_20;
    case 0x23:
      v19 = (__m128)*(unsigned int *)v5;
      v20 = (__m128)*((unsigned int *)v5 + 1);
      v19.m128_f32[0] = v19.m128_f32[0] + *(float *)a2;
      v20.m128_f32[0] = v20.m128_f32[0] + *((float *)a2 + 1);
      *((_DWORD *)a2 + 18) = 35;
      *(_QWORD *)a2 = _mm_unpacklo_ps(v19, v20).m128_u64[0];
      goto LABEL_21;
    case 0x34:
      v9 = *(float *)v5;
      v17 = *((float *)v5 + 1) + *((float *)a2 + 1);
      v18 = *((float *)v5 + 2) + *((float *)a2 + 2);
      *((_DWORD *)a2 + 18) = 52;
      *((float *)a2 + 1) = v17;
      *((float *)a2 + 2) = v18;
      goto LABEL_20;
    case 0x45:
      *(float *)&v23 = *(float *)v5 + *(float *)a2;
      *(float *)&v15 = *((float *)v5 + 2) + *((float *)a2 + 2);
      *((float *)&v23 + 1) = *((float *)v5 + 1) + *((float *)a2 + 1);
      *(float *)&v16 = *((float *)v5 + 3) + *((float *)a2 + 3);
      *((_DWORD *)a2 + 18) = 69;
      *((_QWORD *)&v23 + 1) = __PAIR64__(v16, v15);
      *(_OWORD *)a2 = v23;
      goto LABEL_21;
    case 0x46:
    case 0x47:
      v22 = 460;
      goto LABEL_15;
    case 0x68:
      v9 = *(float *)v5;
      v10 = *((float *)v5 + 2) + *((float *)a2 + 2);
      v11 = *((float *)v5 + 3) + *((float *)a2 + 3);
      v12 = *((float *)v5 + 4) + *((float *)a2 + 4);
      v13 = *((float *)v5 + 5) + *((float *)a2 + 5);
      *((float *)a2 + 1) = *((float *)v5 + 1) + *((float *)a2 + 1);
      *((float *)a2 + 2) = v10;
      *((float *)a2 + 3) = v11;
      *((float *)a2 + 4) = v12;
      *((float *)a2 + 5) = v13;
      *((_DWORD *)a2 + 18) = 104;
LABEL_20:
      *(float *)a2 = v9 + *(float *)a2;
      goto LABEL_21;
    case 0x109:
      v8 = D2DMatrix::operator+((float *)a2, v24, (float *)v5);
      *((_DWORD *)a2 + 18) = 265;
      *(_OWORD *)a2 = *(_OWORD *)v8;
      *((_OWORD *)a2 + 1) = *((_OWORD *)v8 + 1);
      *((_OWORD *)a2 + 2) = *((_OWORD *)v8 + 2);
      *((_OWORD *)a2 + 3) = *((_OWORD *)v8 + 3);
      goto LABEL_21;
  }
  v22 = 479;
LABEL_15:
  v14 = -2147024809;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, v22, 0LL);
  return v14;
}
