/*
 * XREFs of ?ColorHsl@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorkerImpl@CExpression@@AEAAJPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?Color_RGBAfromHSLA@ColorSpaceHelpers@@YAXMMMMPEAM000@Z
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     fmodf_0
 */

__int64 __fastcall CExpressionValueStack::ColorHsl(CExpressionValueStack *this)
{
  unsigned int v1; // eax
  unsigned int v2; // ebx
  unsigned int v3; // eax
  __int64 v4; // rdi
  float v5; // xmm8_4
  float v6; // xmm6_4
  ColorSpaceHelpers *v7; // rcx
  __int128 v8; // xmm0
  float *v10[2]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v1 = *((_DWORD *)this + 24);
  if ( v1 >= 3 )
  {
    v3 = v1 - 2;
    v2 = 0;
    *((_DWORD *)this + 24) = v3;
    v4 = *(_QWORD *)this + 72LL * (v3 - 1);
    if ( *(_DWORD *)(v4 + 64) == 18 && *(_DWORD *)(v4 + 136) == 18 && *(_DWORD *)(v4 + 208) == 18 )
    {
      v5 = *(float *)(v4 + 144);
      v6 = *(float *)(v4 + 72);
      *(_OWORD *)v10 = 0LL;
      fmodf_0(*(float *)v4, 6.2831855);
      ColorSpaceHelpers::Color_RGBAfromHSLA(
        v7,
        fmaxf(fminf(v6, 1.0), 0.0),
        fmaxf(fminf(v5, 1.0), 0.0),
        1.0,
        (float *)v10,
        (float *)v10 + 1,
        (float *)&v10[1],
        (float *)&v10[1] + 1);
      CExpressionValue::DestroyCurrent((CExpressionValue *)v4);
      v8 = *(_OWORD *)v10;
      *(_DWORD *)(v4 + 64) = 70;
      *(_OWORD *)v4 = v8;
    }
    else
    {
      v2 = -2147467259;
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
        1u,
        0x80004005,
        0x108Cu,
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
      0x107Cu,
      0LL);
  }
  return v2;
}
