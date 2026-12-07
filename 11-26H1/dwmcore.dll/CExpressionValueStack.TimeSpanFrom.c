/*
 * XREFs of ?TimeSpanFrom@CExpressionValueStack@@QEAAJI@Z
 * Callers:
 *     ?CalculateValueWorkerImpl@CExpression@@AEAAJPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CExpressionValueStack::TimeSpanFrom(CExpressionValueStack *this, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  float v5; // xmm6_4
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *((_DWORD *)this + 24);
  if ( v2 )
  {
    v4 = *(_QWORD *)this + 72LL * (unsigned int)(v2 - 1);
    if ( *(_DWORD *)(v4 + 64) == 18 )
    {
      v5 = (float)a2 * *(float *)v4;
      CExpressionValue::DestroyCurrent((CExpressionValue *)(*(_QWORD *)this + 72LL * (unsigned int)(v2 - 1)));
      *(_DWORD *)(v4 + 64) = 42;
      *(float *)v4 = v5;
      return 0;
    }
    else
    {
      v3 = -2147467259;
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
        1u,
        0x80004005,
        0x167Fu,
        0LL);
    }
  }
  else
  {
    v3 = -2147483637;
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
      0x1675u,
      0LL);
  }
  return v3;
}
