/*
 * XREFs of ?Sin@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorkerImpl@CExpression@@AEAAJPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     sinf_0
 */

__int64 __fastcall CExpressionValueStack::Sin(CExpressionValueStack *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v4; // rsi
  __int64 v5; // rax
  float v6; // xmm0_4
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_DWORD *)this + 24);
  if ( v1 )
  {
    v4 = *(_QWORD *)this;
    v5 = (unsigned int)(v1 - 1);
    v2 = 0;
    if ( *(_DWORD *)(*(_QWORD *)this + 72 * v5 + 64) == 18 )
    {
      v6 = *(float *)(v4 + 72 * v5);
      *(_DWORD *)(v4 + 72 * v5 + 64) = 18;
      *(float *)(v4 + 72 * v5) = sinf_0(v6);
    }
    else
    {
      v2 = -2147467259;
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
        1u,
        0x80004005,
        0xC54u,
        0LL);
    }
  }
  else
  {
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
      0xC44u,
      0LL);
  }
  return v2;
}
