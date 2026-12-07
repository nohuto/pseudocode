/*
 * XREFs of ?Asin@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     asinf_0
 */

__int64 __fastcall CExpressionValueStack::Asin(CExpressionValueStack *this)
{
  struct CExpressionValue *v1; // rax
  float v2; // xmm0_4
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+20h] [rbp-18h]

  if ( *((_DWORD *)this + 2) )
  {
    v1 = CExpressionValueStack::PeekStackValue(this, 0);
    if ( *((_DWORD *)v1 + 18) == 18 )
    {
      v2 = *(float *)v1;
      if ( *(float *)v1 >= -1.0 && v2 <= 1.0 )
      {
        *((_DWORD *)v1 + 18) = 18;
        *(float *)v1 = asinf_0(v2);
        return 0;
      }
      v5 = 3877;
    }
    else
    {
      v5 = 3892;
    }
  }
  else
  {
    v5 = 3850;
  }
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
