/*
 * XREFs of ?Log10@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     log10f_0
 */

__int64 __fastcall CExpressionValueStack::Log10(CExpressionValueStack *this)
{
  struct CExpressionValue *v1; // rax
  struct CExpressionValue *v2; // rbx
  float v3; // xmm6_4
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+20h] [rbp-28h]

  if ( *((_DWORD *)this + 2) )
  {
    v1 = CExpressionValueStack::PeekStackValue(this, 0);
    v2 = v1;
    if ( *((_DWORD *)v1 + 18) == 18 )
    {
      v3 = log10f_0(*(float *)v1);
      if ( !_isnan(v3) )
      {
        *(float *)v2 = v3;
        *((_DWORD *)v2 + 18) = 18;
        return 0;
      }
      v6 = 4640;
    }
    else
    {
      v6 = 4655;
    }
  }
  else
  {
    v6 = 4614;
  }
  v4 = -2147467259;
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
    1u,
    0x80004005,
    v6,
    0LL);
  return v4;
}
