/*
 * XREFs of ?Matrix4x4FromAxisAngle@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D2DMatrixRotationNormalizedAxis@@YAPEAUD2DMatrix@@PEAU1@PEBUD2DVector3@@M@Z
 *     ?D3DXVec3Normalize@@YAPEAUD2DVector3@@PEAU1@PEBU1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Matrix4x4FromAxisAngle(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rsi
  struct CExpressionValue *v3; // rax
  float *v4; // rbp
  unsigned int v5; // edi
  int v6; // eax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  unsigned int v12; // [rsp+20h] [rbp-68h]
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  int v14; // [rsp+38h] [rbp-50h]
  _OWORD v15[4]; // [rsp+40h] [rbp-48h] BYREF

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v12 = 5867;
    goto LABEL_7;
  }
  v2 = CExpressionValueStack::PeekStackValue(this, -1);
  v3 = CExpressionValueStack::PeekStackValue(this, 0);
  v4 = (float *)v3;
  if ( *((_DWORD *)v2 + 18) != 52 || (v5 = 0, *((_DWORD *)v3 + 18) != 18) )
  {
    v12 = 5881;
LABEL_7:
    v5 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v12,
      0LL);
    return v5;
  }
  v6 = *((_DWORD *)v2 + 2);
  v13 = *(_QWORD *)v2;
  v14 = v6;
  D3DXVec3Normalize((struct D2DVector3 *)&v13, (const struct D2DVector3 *)&v13);
  D2DMatrixRotationNormalizedAxis((struct D2DMatrix *)v15, (const struct D2DVector3 *)&v13, *v4);
  v7 = v15[0];
  v8 = v15[1];
  *((_DWORD *)v2 + 18) = 265;
  *(_OWORD *)v2 = v7;
  v9 = v15[2];
  *((_OWORD *)v2 + 1) = v8;
  v10 = v15[3];
  *((_OWORD *)v2 + 2) = v9;
  *((_OWORD *)v2 + 3) = v10;
  --*((_DWORD *)this + 2);
  return v5;
}
