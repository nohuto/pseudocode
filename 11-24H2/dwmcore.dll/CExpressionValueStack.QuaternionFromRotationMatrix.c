/*
 * XREFs of ?QuaternionFromRotationMatrix@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D3DXQuaternionRotationMatrix@@YAPEAUD2DQuaternion@@PEAU1@PEBUD2DMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     __security_check_cookie
 */

__int64 __fastcall CExpressionValueStack::QuaternionFromRotationMatrix(CExpressionValueStack *this)
{
  struct CExpressionValue *v1; // rax
  struct CExpressionValue *v2; // rbx
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+20h] [rbp-78h]
  __int128 v10; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v11[4]; // [rsp+40h] [rbp-58h] BYREF

  if ( !*((_DWORD *)this + 2) )
  {
    v9 = 6789;
LABEL_7:
    v7 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v9,
      0LL);
    return v7;
  }
  v1 = CExpressionValueStack::PeekStackValue(this, 0);
  v2 = v1;
  if ( *((_DWORD *)v1 + 18) != 265 )
  {
    v9 = 6794;
    goto LABEL_7;
  }
  v3 = *((_OWORD *)v1 + 1);
  v11[0] = *(_OWORD *)v1;
  v4 = *((_OWORD *)v1 + 2);
  v11[1] = v3;
  v5 = *((_OWORD *)v1 + 3);
  v11[2] = v4;
  v11[3] = v5;
  D3DXQuaternionRotationMatrix((struct D2DQuaternion *)&v10, (const struct D2DMatrix *)v11);
  v6 = v10;
  *((_DWORD *)v2 + 18) = 71;
  *(_OWORD *)v2 = v6;
  return 0;
}
