/*
 * XREFs of ?Matrix3x2FromSkew@CExpressionValueStack@@QEAAJI@Z
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     __security_check_cookie
 */

__int64 __fastcall CExpressionValueStack::Matrix3x2FromSkew(CExpressionValueStack *this, unsigned int a2)
{
  char v2; // r14
  struct CExpressionValue *v5; // rbp
  struct CExpressionValue *v6; // rax
  __int128 v7; // xmm0
  __int64 v8; // xmm1_8
  unsigned int v9; // ebp
  struct CExpressionValue *v11; // r15
  struct CExpressionValue *v12; // rbp
  struct CExpressionValue *v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // xmm1_8
  unsigned int v16; // [rsp+20h] [rbp-48h]
  D2D1_MATRIX_3X2_F matrix; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 2) < a2 )
  {
    v16 = 5692;
LABEL_15:
    v9 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v16,
      0LL);
    return v9;
  }
  if ( a2 == 2 )
  {
    v5 = CExpressionValueStack::PeekStackValue(this, -1);
    v6 = CExpressionValueStack::PeekStackValue(this, 0);
    if ( *((_DWORD *)v5 + 18) == 18 && *((_DWORD *)v6 + 18) == 18 )
    {
      v2 = 1;
      D2D1MakeSkewMatrix(
        *(float *)v5 * 57.295776,
        *(float *)v6 * 57.295776,
        (D2D1_POINT_2F)*(_OWORD *)&_mm_unpacklo_ps((__m128)0LL, (__m128)0LL),
        &matrix);
      v7 = *(_OWORD *)&matrix.m11;
      *((_DWORD *)v5 + 18) = 104;
      v8 = *(_QWORD *)&matrix.m[2][0];
      *(_OWORD *)v5 = v7;
      *((_QWORD *)v5 + 2) = v8;
    }
  }
  else if ( a2 == 3 )
  {
    v11 = CExpressionValueStack::PeekStackValue(this, -2);
    v12 = CExpressionValueStack::PeekStackValue(this, -1);
    v13 = CExpressionValueStack::PeekStackValue(this, 0);
    if ( *((_DWORD *)v11 + 18) == 18 && *((_DWORD *)v12 + 18) == 18 && *((_DWORD *)v13 + 18) == 35 )
    {
      D2D1MakeSkewMatrix(
        *(float *)v11 * 57.295776,
        *(float *)v12 * 57.295776,
        (D2D1_POINT_2F)*(_OWORD *)&_mm_unpacklo_ps((__m128)*(unsigned int *)v13, (__m128)*((unsigned int *)v13 + 1)),
        &matrix);
      v14 = *(_OWORD *)&matrix.m11;
      v9 = 0;
      *((_DWORD *)v11 + 18) = 104;
      v15 = *(_QWORD *)&matrix.m[2][0];
      *(_OWORD *)v11 = v14;
      *((_QWORD *)v11 + 2) = v15;
      goto LABEL_7;
    }
  }
  v9 = 0;
  if ( !v2 )
  {
    v16 = 5754;
    goto LABEL_15;
  }
LABEL_7:
  *((_DWORD *)this + 2) += 1 - a2;
  return v9;
}
