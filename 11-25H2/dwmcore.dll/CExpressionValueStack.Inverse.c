/*
 * XREFs of ?Inverse@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D2DMatrixInverse@@YAPEAUD2DMatrix@@PEAU1@PEAMPEBU1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     __security_check_cookie
 */

__int64 __fastcall CExpressionValueStack::Inverse(CExpressionValueStack *this)
{
  struct CExpressionValue *v1; // rax
  struct CExpressionValue *v2; // rbx
  __int64 v3; // xmm1_8
  unsigned int v4; // ebx
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  unsigned int v11; // [rsp+20h] [rbp-29h]
  float v12[4]; // [rsp+30h] [rbp-19h] BYREF
  _OWORD v13[4]; // [rsp+40h] [rbp-9h] BYREF
  D2D1_MATRIX_3X2_F matrix; // [rsp+80h] [rbp+37h] BYREF

  if ( !*((_DWORD *)this + 2) )
  {
    v11 = 2626;
    goto LABEL_5;
  }
  v1 = CExpressionValueStack::PeekStackValue(this, 0);
  v2 = v1;
  if ( *((_DWORD *)v1 + 18) != 104 )
  {
    if ( *((_DWORD *)v1 + 18) != 265 )
    {
      v11 = 2691;
      goto LABEL_5;
    }
    v12[0] = 0.0;
    D2DMatrixInverse((struct D2DMatrix *)v13, v12, v1);
    if ( v12[0] == 0.0 )
    {
      v11 = 2676;
      goto LABEL_5;
    }
    v8 = v13[1];
    *(_OWORD *)v2 = v13[0];
    *((_DWORD *)v2 + 18) = 265;
    v9 = v13[2];
    *((_OWORD *)v2 + 1) = v8;
    v10 = v13[3];
    *((_OWORD *)v2 + 2) = v9;
    *((_OWORD *)v2 + 3) = v10;
    return 0;
  }
  v3 = *((_QWORD *)v1 + 2);
  *(_OWORD *)&matrix.m11 = *(_OWORD *)v1;
  *(_QWORD *)&matrix.m[2][0] = v3;
  if ( D2D1InvertMatrix(&matrix) )
  {
    v6 = *(_OWORD *)&matrix.m11;
    *((_DWORD *)v2 + 18) = 104;
    v7 = *(_QWORD *)&matrix.m[2][0];
    *(_OWORD *)v2 = v6;
    *((_QWORD *)v2 + 2) = v7;
    return 0;
  }
  v11 = 2652;
LABEL_5:
  v4 = -2147467259;
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
    1u,
    0x80004005,
    v11,
    0LL);
  return v4;
}
