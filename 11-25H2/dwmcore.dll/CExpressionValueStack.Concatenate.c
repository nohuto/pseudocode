/*
 * XREFs of ?Concatenate@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D3DXQuaternionMultiply@@YAPEAUD2DQuaternion@@PEAU1@PEBU1@1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Concatenate(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rsi
  struct CExpressionValue *v3; // rax
  int v4; // ecx
  unsigned int v5; // edi
  __int128 v7; // xmm0
  unsigned int v8; // [rsp+20h] [rbp-28h]
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v8 = 3701;
  }
  else
  {
    v2 = CExpressionValueStack::PeekStackValue(this, -1);
    v3 = CExpressionValueStack::PeekStackValue(this, 0);
    v4 = *((_DWORD *)v2 + 18);
    v5 = 0;
    if ( v4 == *((_DWORD *)v3 + 18) )
    {
      if ( v4 == 71 )
      {
        D3DXQuaternionMultiply((struct D2DQuaternion *)&v9, v2, v3);
        v7 = v9;
        *((_DWORD *)v2 + 18) = 71;
        *(_OWORD *)v2 = v7;
        --*((_DWORD *)this + 2);
        return v5;
      }
      v8 = 3754;
    }
    else
    {
      v8 = 3724;
    }
  }
  v5 = -2147467259;
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
    1u,
    0x80004005,
    v8,
    0LL);
  return v5;
}
