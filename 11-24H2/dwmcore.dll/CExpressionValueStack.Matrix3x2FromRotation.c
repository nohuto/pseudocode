/*
 * XREFs of ?Matrix3x2FromRotation@CExpressionValueStack@@QEAAJI@Z
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     __security_check_cookie
 */

__int64 __fastcall CExpressionValueStack::Matrix3x2FromRotation(CExpressionValueStack *this, unsigned int a2)
{
  char v2; // r14
  struct CExpressionValue *v5; // rax
  struct CExpressionValue *v6; // rbp
  __int128 v7; // xmm0
  __int64 v8; // xmm1_8
  unsigned int v9; // ebp
  struct CExpressionValue *v11; // rbp
  struct CExpressionValue *v12; // rax
  __int128 v13; // xmm0
  __int64 v14; // xmm1_8
  unsigned int v15; // [rsp+20h] [rbp-48h]
  D2D1_MATRIX_3X2_F matrix; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 2) < a2 )
  {
    v15 = 5788;
LABEL_14:
    v9 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v15,
      0LL);
    return v9;
  }
  if ( a2 == 1 )
  {
    v5 = CExpressionValueStack::PeekStackValue(this, 0);
    v6 = v5;
    if ( *((_DWORD *)v5 + 18) == 18 )
    {
      v2 = 1;
      D2D1MakeRotateMatrix(
        *(float *)v5 * 57.295776,
        (D2D1_POINT_2F)*(_OWORD *)&_mm_unpacklo_ps((__m128)0LL, (__m128)0LL),
        &matrix);
      v7 = *(_OWORD *)&matrix.m11;
      *((_DWORD *)v6 + 18) = 104;
      v8 = *(_QWORD *)&matrix.m[2][0];
      *(_OWORD *)v6 = v7;
      *((_QWORD *)v6 + 2) = v8;
    }
  }
  else if ( a2 == 2 )
  {
    v11 = CExpressionValueStack::PeekStackValue(this, -1);
    v12 = CExpressionValueStack::PeekStackValue(this, 0);
    if ( *((_DWORD *)v11 + 18) == 18 && *((_DWORD *)v12 + 18) == 35 )
    {
      D2D1MakeRotateMatrix(
        *(float *)v11 * 57.295776,
        (D2D1_POINT_2F)*(_OWORD *)&_mm_unpacklo_ps((__m128)*(unsigned int *)v12, (__m128)*((unsigned int *)v12 + 1)),
        &matrix);
      v13 = *(_OWORD *)&matrix.m11;
      *((_DWORD *)v11 + 18) = 104;
      v14 = *(_QWORD *)&matrix.m[2][0];
      *(_OWORD *)v11 = v13;
      *((_QWORD *)v11 + 2) = v14;
      v9 = 0;
      goto LABEL_6;
    }
  }
  v9 = 0;
  if ( !v2 )
  {
    v15 = 5830;
    goto LABEL_14;
  }
LABEL_6:
  *((_DWORD *)this + 2) += 1 - a2;
  return v9;
}
