/*
 * XREFs of ?Matrix4x4FromRotationZ@CExpressionValueStack@@QEAAJI@Z
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D2DMatrixRotationZ@@YAPEAUD2DMatrix@@PEAU1@M@Z
 *     ?D2DMatrixRotationZ@@YAPEAUD2DMatrix@@PEAU1@MUD2DVector3@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Matrix4x4FromRotationZ(CExpressionValueStack *this, unsigned int a2)
{
  struct CExpressionValue *v4; // rax
  struct CExpressionValue *v5; // rsi
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  unsigned int v9; // edi
  struct CExpressionValue *v11; // rax
  __int64 v12; // xmm0_8
  int v13; // eax
  float v14; // xmm1_4
  unsigned int v15; // [rsp+20h] [rbp-60h]
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  int v17; // [rsp+38h] [rbp-48h]
  _OWORD v18[4]; // [rsp+40h] [rbp-40h] BYREF

  if ( *((_DWORD *)this + 2) < a2 )
  {
    v15 = 6257;
    goto LABEL_12;
  }
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      v5 = CExpressionValueStack::PeekStackValue(this, -1);
      v11 = CExpressionValueStack::PeekStackValue(this, 0);
      if ( *((_DWORD *)v5 + 18) == 18 && *((_DWORD *)v11 + 18) == 52 )
      {
        v12 = *(_QWORD *)v11;
        v13 = *((_DWORD *)v11 + 2);
        v14 = *(float *)v5;
        v16 = v12;
        v17 = v13;
        D2DMatrixRotationZ((__int64)v18, v14, (float *)&v16);
        goto LABEL_5;
      }
    }
    goto LABEL_11;
  }
  v4 = CExpressionValueStack::PeekStackValue(this, 0);
  v5 = v4;
  if ( *((_DWORD *)v4 + 18) != 18 )
  {
LABEL_11:
    v15 = 6303;
LABEL_12:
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
  D2DMatrixRotationZ((struct D2DMatrix *)v18, *(float *)v4);
LABEL_5:
  v6 = v18[1];
  *(_OWORD *)v5 = v18[0];
  v7 = v18[2];
  *((_OWORD *)v5 + 1) = v6;
  v8 = v18[3];
  *((_OWORD *)v5 + 2) = v7;
  *((_OWORD *)v5 + 3) = v8;
  *((_DWORD *)v5 + 18) = 265;
  *((_DWORD *)this + 2) += 1 - a2;
  return 0;
}
