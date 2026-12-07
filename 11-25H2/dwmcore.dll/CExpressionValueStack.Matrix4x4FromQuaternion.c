/*
 * XREFs of ?Matrix4x4FromQuaternion@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D2DMatrixRotationQuaternion@@YAPEAUD2DMatrix@@PEAU1@PEBUD2DQuaternion@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Matrix4x4FromQuaternion(CExpressionValueStack *this)
{
  struct CExpressionValue *v1; // rax
  __int128 v2; // xmm0
  unsigned int v3; // ebx
  __int128 v4; // xmm1
  __int64 v5; // r8
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  unsigned int v9; // [rsp+20h] [rbp-68h]
  __int128 v10; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v11[4]; // [rsp+40h] [rbp-48h] BYREF

  if ( !*((_DWORD *)this + 2) )
  {
    v9 = 6570;
LABEL_7:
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
  v1 = CExpressionValueStack::PeekStackValue(this, 0);
  if ( *((_DWORD *)v1 + 18) != 71 )
  {
    v9 = 6575;
    goto LABEL_7;
  }
  v10 = *(_OWORD *)v1;
  D2DMatrixRotationQuaternion((struct D2DMatrix *)v11, (const struct D2DQuaternion *)&v10);
  v2 = v11[0];
  v3 = 0;
  v4 = v11[1];
  *(_DWORD *)(v5 + 72) = 265;
  *(_OWORD *)v5 = v2;
  v6 = v11[2];
  *(_OWORD *)(v5 + 16) = v4;
  v7 = v11[3];
  *(_OWORD *)(v5 + 32) = v6;
  *(_OWORD *)(v5 + 48) = v7;
  return v3;
}
