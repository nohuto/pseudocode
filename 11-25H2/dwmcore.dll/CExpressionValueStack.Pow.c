/*
 * XREFs of ?Pow@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     powf_0
 */

__int64 __fastcall CExpressionValueStack::Pow(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rsi
  struct CExpressionValue *v3; // rax
  int v4; // ecx
  unsigned int v5; // edi
  float v6; // xmm6_4
  unsigned int v8; // [rsp+20h] [rbp-28h]

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v8 = 4474;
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
        v6 = powf_0(*(float *)v2, *(float *)v3);
        if ( !_isnan(v6) )
        {
          *(float *)v2 = v6;
          *((_DWORD *)v2 + 18) = 18;
          --*((_DWORD *)this + 2);
          return v5;
        }
        v8 = 4517;
      }
      else
      {
        v8 = 4531;
      }
    }
    else
    {
      v8 = 4497;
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
