/*
 * XREFs of ?Slerp@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D3DXQuaternionSlerp@@YAPEAUD2DQuaternion@@PEAU1@PEBU1@1M@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Slerp(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rsi
  struct CExpressionValue *v3; // rbp
  struct CExpressionValue *v4; // rax
  int v5; // ecx
  unsigned int v6; // ebx
  __int128 v8; // xmm0
  unsigned int v9; // [rsp+20h] [rbp-28h]
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 2) < 3u )
  {
    v9 = 3611;
  }
  else
  {
    v2 = CExpressionValueStack::PeekStackValue(this, -2);
    v3 = CExpressionValueStack::PeekStackValue(this, -1);
    v4 = CExpressionValueStack::PeekStackValue(this, 0);
    v5 = *((_DWORD *)v2 + 18);
    if ( *((_DWORD *)v4 + 18) == 18 && (v6 = 0, v5 == *((_DWORD *)v3 + 18)) )
    {
      if ( v5 == 71 )
      {
        D3DXQuaternionSlerp((struct D2DQuaternion *)&v10, v2, v3, *(float *)v4);
        v8 = v10;
        *((_DWORD *)v2 + 18) = 71;
        *(_OWORD *)v2 = v8;
        *((_DWORD *)this + 2) -= 2;
        return v6;
      }
      v9 = 3668;
    }
    else
    {
      v9 = 3636;
    }
  }
  v6 = -2147467259;
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
    1u,
    0x80004005,
    v9,
    0LL);
  return v6;
}
