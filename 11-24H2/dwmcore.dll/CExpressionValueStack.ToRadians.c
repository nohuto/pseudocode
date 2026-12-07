/*
 * XREFs of ?ToRadians@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::ToRadians(CExpressionValueStack *this)
{
  struct CExpressionValue *v1; // rax
  unsigned int v2; // ebx
  float v4; // xmm0_4
  unsigned int v5; // [rsp+20h] [rbp-18h]

  if ( *((_DWORD *)this + 2) )
  {
    v1 = CExpressionValueStack::PeekStackValue(this, 0);
    if ( *((_DWORD *)v1 + 18) == 18 )
    {
      v2 = 0;
      v4 = *(float *)v1 * 0.017453292;
      *((_DWORD *)v1 + 18) = 18;
      *(float *)v1 = v4;
      return v2;
    }
    v5 = 4829;
  }
  else
  {
    v5 = 4802;
  }
  v2 = -2147467259;
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
    1u,
    0x80004005,
    v5,
    0LL);
  return v2;
}
