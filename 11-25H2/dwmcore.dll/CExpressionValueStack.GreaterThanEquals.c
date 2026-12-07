/*
 * XREFs of ?GreaterThanEquals@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::GreaterThanEquals(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rsi
  struct CExpressionValue *v3; // rax
  int v4; // ecx
  unsigned int v5; // edi
  bool v7; // cf
  unsigned int v8; // [rsp+20h] [rbp-18h]

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v8 = 1727;
  }
  else
  {
    v2 = CExpressionValueStack::PeekStackValue(this, -1);
    v3 = CExpressionValueStack::PeekStackValue(this, 0);
    v4 = *((_DWORD *)v2 + 18);
    v5 = 0;
    if ( v4 == *((_DWORD *)v3 + 18) )
    {
      if ( v4 == 18 )
      {
        v7 = *(float *)v2 < *(float *)v3;
        *((_DWORD *)v2 + 18) = 17;
        *(_BYTE *)v2 = !v7;
        --*((_DWORD *)this + 2);
        return v5;
      }
      v8 = 1775;
    }
    else
    {
      v8 = 1755;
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
