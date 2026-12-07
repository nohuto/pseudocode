/*
 * XREFs of ?ReplaceLastKeyframeValueConstant@CKeyframeAnimation@@IEAAXPEAVCExpressionValue@@@Z
 * Callers:
 *     ?EnsureInertiaModifierProcessed@CScrollPositionKeyframeAnimation@@MEAAJPEAVCExpressionValueStack@@_K@Z
 *     ?EnsureInertiaModifierProcessed@CScrollScaleKeyframeAnimation@@MEAAJPEAVCExpressionValueStack@@_K@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CopyFrom@CExpressionValue@@QEAAXAEBV1@@Z
 */

void __fastcall CKeyframeAnimation::ReplaceLastKeyframeValueConstant(
        CKeyframeAnimation *this,
        struct CExpressionValue *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // r8
  _DWORD *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_QWORD *)this + 44);
  v5 = *(_DWORD **)(*(_QWORD *)(v4 + 104) + 24LL * (unsigned int)(*(_DWORD *)(v4 + 112) - 1) + 8);
  if ( v5[5] != 1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      111LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframevalue.cpp",
      a4);
  }
  if ( v5[4] != *((_DWORD *)a2 + 18) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      114LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframevalue.cpp",
      a4);
  }
  CExpressionValue::CopyFrom((CExpressionValue *)(v5 + 6), a2, v4, a4);
}
