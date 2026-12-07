/*
 * XREFs of ?GreaterThanEquals@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorkerImpl@CExpression@@AEAAJPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CExpressionValueStack::GreaterThanEquals(CExpressionValueStack *this)
{
  unsigned int v1; // eax
  unsigned int v2; // esi
  DWORD v3; // r9d
  unsigned int v4; // eax
  __int64 v5; // rdi
  int v6; // eax
  bool v7; // bl
  unsigned int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_DWORD *)this + 24);
  if ( v1 >= 2 )
  {
    v4 = v1 - 1;
    v2 = 0;
    *((_DWORD *)this + 24) = v4;
    v5 = *(_QWORD *)this + 72LL * (v4 - 1);
    v6 = *(_DWORD *)(v5 + 64);
    if ( v6 == *(_DWORD *)(v5 + 136) )
    {
      if ( v6 == 18 )
      {
        v7 = *(float *)v5 >= *(float *)(v5 + 72);
        CExpressionValue::DestroyCurrent((CExpressionValue *)v5);
        *(_DWORD *)(v5 + 64) = 17;
        *(_BYTE *)v5 = v7;
        return v2;
      }
      v9 = 1403;
    }
    else
    {
      v9 = 1383;
    }
    v3 = -2147467259;
    v2 = -2147467259;
  }
  else
  {
    v2 = -2147483637;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      90LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvaluestack.cpp",
      (const char *)0x8000000BLL);
    v3 = -2147483637;
    v9 = 1363;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST, 1u, v3, v9, 0LL);
  return v2;
}
