/*
 * XREFs of ?QuaternionFromYawPitchRoll@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D3DXQuaternionRotationYawPitchRoll@@YAPEAUD2DQuaternion@@PEAU1@MMM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::QuaternionFromYawPitchRoll(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rdi
  struct CExpressionValue *v3; // rsi
  struct CExpressionValue *v4; // rax
  __int128 v5; // xmm0
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+20h] [rbp-28h]
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 2) < 3u )
  {
    v8 = 6834;
LABEL_9:
    v6 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v8,
      0LL);
    return v6;
  }
  v2 = CExpressionValueStack::PeekStackValue(this, -2);
  v3 = CExpressionValueStack::PeekStackValue(this, -1);
  v4 = CExpressionValueStack::PeekStackValue(this, 0);
  if ( *((_DWORD *)v2 + 18) != 18 )
  {
    v8 = 6841;
    goto LABEL_9;
  }
  if ( *((_DWORD *)v3 + 18) != 18 )
  {
    v8 = 6842;
    goto LABEL_9;
  }
  if ( *((_DWORD *)v4 + 18) != 18 )
  {
    v8 = 6843;
    goto LABEL_9;
  }
  D3DXQuaternionRotationYawPitchRoll((struct D2DQuaternion *)&v9, *(float *)v2, *(float *)v3, *(float *)v4);
  v5 = v9;
  *((_DWORD *)v2 + 18) = 71;
  *(_OWORD *)v2 = v5;
  *((_DWORD *)this + 2) -= 2;
  return 0;
}
