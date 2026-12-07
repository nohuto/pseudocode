/*
 * XREFs of ?Not@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Not(CExpressionValueStack *this)
{
  struct CExpressionValue *v1; // rax
  bool v2; // zf
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+20h] [rbp-18h]

  if ( !*((_DWORD *)this + 2) )
  {
    v5 = 1973;
    goto LABEL_6;
  }
  v1 = CExpressionValueStack::PeekStackValue(this, 0);
  if ( *((_DWORD *)v1 + 18) != 17 )
  {
    v5 = 2004;
LABEL_6:
    v3 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v5,
      0LL);
    return v3;
  }
  v2 = *(_BYTE *)v1 == 0;
  *((_DWORD *)v1 + 18) = 17;
  v3 = 0;
  *(_BYTE *)v1 = v2;
  return v3;
}
