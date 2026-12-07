/*
 * XREFs of ?SwitchToWindow@MultitaskingViewGestureHandlerHelpers@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewSwitcher@@PEAUHWND__@@@Z
 * Callers:
 *     _lambda_5f246d3d225ef97a552fc7098e7c8139_::operator()
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SwitchToView@MultitaskingViewGestureHandlerHelpers@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewSwitcher@@PEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MultitaskingViewGestureHandlerHelpers::SwitchToWindow(
        MultitaskingViewGestureHandlerHelpers *this,
        struct IApplicationViewCollection *a2,
        struct IApplicationViewSwitcher *a3,
        __int64 a4)
{
  __int64 v7; // rax
  int v8; // eax
  struct IApplicationView *v9; // r9
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IApplicationViewSwitcher *v13; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( !this || !a2 )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)this;
  v13 = 0LL;
  v8 = (*(__int64 (__fastcall **)(MultitaskingViewGestureHandlerHelpers *, struct IApplicationViewSwitcher *, struct IApplicationViewSwitcher **))(v7 + 48))(
         this,
         a3,
         &v13);
  v10 = v8;
  if ( v8 >= 0 )
  {
    v10 = MultitaskingViewGestureHandlerHelpers::SwitchToView(
            this,
            a2,
            (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v13,
            v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      236LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandlerhelpers.cpp",
      (const char *)(unsigned int)v8);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
  return v10;
}
