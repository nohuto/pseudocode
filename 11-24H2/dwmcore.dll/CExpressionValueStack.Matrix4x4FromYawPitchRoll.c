/*
 * XREFs of ?Matrix4x4FromYawPitchRoll@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D2DMatrixRotationQuaternion@@YAPEAUD2DMatrix@@PEAU1@PEBUD2DQuaternion@@@Z
 *     ?D3DXQuaternionRotationYawPitchRoll@@YAPEAUD2DQuaternion@@PEAU1@MMM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Matrix4x4FromYawPitchRoll(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rdi
  struct CExpressionValue *v3; // rsi
  struct CExpressionValue *v4; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  unsigned int v9; // ebx
  unsigned int v11; // [rsp+20h] [rbp-68h]
  _BYTE v12[16]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v13[4]; // [rsp+40h] [rbp-48h] BYREF

  if ( *((_DWORD *)this + 2) < 3u )
  {
    v11 = 6614;
LABEL_9:
    v9 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v11,
      0LL);
    return v9;
  }
  v2 = CExpressionValueStack::PeekStackValue(this, -2);
  v3 = CExpressionValueStack::PeekStackValue(this, -1);
  v4 = CExpressionValueStack::PeekStackValue(this, 0);
  if ( *((_DWORD *)v2 + 18) != 18 )
  {
    v11 = 6621;
    goto LABEL_9;
  }
  if ( *((_DWORD *)v3 + 18) != 18 )
  {
    v11 = 6622;
    goto LABEL_9;
  }
  if ( *((_DWORD *)v4 + 18) != 18 )
  {
    v11 = 6623;
    goto LABEL_9;
  }
  D3DXQuaternionRotationYawPitchRoll((struct D2DQuaternion *)v12, *(float *)v2, *(float *)v3, *(float *)v4);
  D2DMatrixRotationQuaternion((struct D2DMatrix *)v13, (const struct D2DQuaternion *)v12);
  v5 = v13[0];
  v6 = v13[1];
  *((_DWORD *)v2 + 18) = 265;
  *(_OWORD *)v2 = v5;
  v7 = v13[2];
  *((_OWORD *)v2 + 1) = v6;
  v8 = v13[3];
  *((_OWORD *)v2 + 2) = v7;
  *((_OWORD *)v2 + 3) = v8;
  *((_DWORD *)this + 2) -= 2;
  return 0;
}
