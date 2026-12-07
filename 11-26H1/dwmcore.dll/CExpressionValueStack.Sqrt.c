/*
 * XREFs of ?Sqrt@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorkerImpl@CExpression@@AEAAJPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     sqrtf_0
 */

__int64 __fastcall CExpressionValueStack::Sqrt(CExpressionValueStack *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  float *v3; // rdi
  float v4; // xmm6_4
  unsigned int v6; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *((_DWORD *)this + 24);
  if ( v1 )
  {
    v2 = 0;
    v3 = (float *)(*(_QWORD *)this + 72LL * (unsigned int)(v1 - 1));
    if ( *((_DWORD *)v3 + 16) == 18 )
    {
      v4 = *v3;
      if ( *v3 >= 0.0 )
      {
        CExpressionValue::DestroyCurrent((CExpressionValue *)(*(_QWORD *)this + 72LL * (unsigned int)(v1 - 1)));
        *((_DWORD *)v3 + 16) = 18;
        *v3 = sqrtf_0(v4);
        return v2;
      }
      v6 = 3633;
    }
    else
    {
      v6 = 3648;
    }
    v2 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v6,
      0LL);
    return v2;
  }
  v2 = -2147483637;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    90LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvaluestack.cpp",
    (const char *)0x8000000BLL);
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
    1u,
    0x8000000B,
    0xE24u,
    0LL);
  return v2;
}
