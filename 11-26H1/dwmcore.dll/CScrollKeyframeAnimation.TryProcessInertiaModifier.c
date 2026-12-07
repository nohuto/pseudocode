/*
 * XREFs of ?TryProcessInertiaModifier@CScrollKeyframeAnimation@@IEAAJPEAVCExpressionValueStack@@W4ModifierType@1@W4ScrollAxis@@PEAVCExpressionValue@@@Z
 * Callers:
 *     ?EnsureInertiaModifierProcessed@CScrollPositionKeyframeAnimation@@MEAAJPEAVCExpressionValueStack@@@Z
 *     ?EnsureInertiaModifierProcessed@CScrollScaleKeyframeAnimation@@MEAAJPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?ProcessConditionalExpression@CConditionalExpression@@SAJPEAV1@PEAVCExpressionValueStack@@W4OutputCoordinate@@PEA_NPEAM@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CScrollKeyframeAnimation::TryProcessInertiaModifier(
        __int64 a1,
        struct CExpressionValueStack *a2,
        int a3,
        const char *a4,
        CExpressionValue *a5)
{
  CConditionalExpression *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  CExpressionValue *v10; // rbx
  float v11[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v13; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 )
  {
    if ( a3 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        129LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollkeyframeanimation.cpp",
        a4);
    }
    v6 = (CConditionalExpression *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 472) + 528LL))(
                                     *(_QWORD *)(a1 + 472),
                                     (unsigned int)a4);
  }
  else
  {
    v6 = (CConditionalExpression *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 472) + 520LL))(
                                     *(_QWORD *)(a1 + 472),
                                     (unsigned int)a4);
  }
  v13 = 0;
  if ( v6 )
  {
    v11[0] = 0.0;
    v7 = CConditionalExpression::ProcessConditionalExpression(v6, a2, 0, &v13, v11);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        153LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollkeyframeanimation.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    if ( v13 )
    {
      v10 = a5;
      CExpressionValue::DestroyCurrent(a5);
      *(float *)v10 = v11[0];
      *((_DWORD *)v10 + 16) = 18;
    }
  }
  return 0LL;
}
