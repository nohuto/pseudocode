/*
 * XREFs of KeyboardHosting::_anonymous_namespace_::BeginAnimationForView
 * Callers:
 *     ?AnimateInputView@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@PEAUHWND__@@_N@Z
 *     ?AnimateInputViewForSizeOrModeChange@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@_NPEBUtagRECT@@W4AnimationType@2@PEBG@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::_anonymous_namespace_::BeginAnimationForView(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // rdx
  unsigned int v13; // ebx
  __int64 v15; // rdx
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  if ( !a1 )
  {
    v12 = 72LL;
LABEL_3:
    v13 = -2147467261;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)v13);
    return v13;
  }
  if ( !a2 )
  {
    v12 = 73LL;
    goto LABEL_3;
  }
  if ( *(_BYTE *)(a2 + 8) == 1 )
  {
    v16 = *(_QWORD *)(a2 + 64);
    if ( !v16 )
    {
      v13 = -2147019873;
      v12 = 78LL;
      goto LABEL_4;
    }
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64, __int64, __int64))(*(_QWORD *)a1 + 16LL))(
             a1,
             v16,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8);
  }
  else
  {
    if ( *(_BYTE *)(a2 + 8) != 2 )
    {
      v13 = -2147019873;
      v12 = 87LL;
      goto LABEL_4;
    }
    v15 = *(_QWORD *)(a2 + 80);
    if ( !v15 )
    {
      v13 = -2147019873;
      v12 = 82LL;
      goto LABEL_4;
    }
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64, __int64, __int64))(*(_QWORD *)a1 + 8LL))(
             a1,
             v15,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8);
  }
}
