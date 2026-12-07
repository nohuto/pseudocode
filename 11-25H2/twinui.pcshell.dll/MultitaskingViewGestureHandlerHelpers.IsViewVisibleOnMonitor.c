/*
 * XREFs of ?IsViewVisibleOnMonitor@MultitaskingViewGestureHandlerHelpers@@YA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUHMONITOR__@@@Z
 * Callers:
 *     ?CacheAllVisibleAppsOnMonitor@CAppThumbnailWindow@@IEAAJXZ
 *     ?TryGetTopTwoApplicationViews@CAppThumbnailWindow@@AEAAXPEAPEAUIApplicationView@@0@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?IsViewVisible@MultitaskingViewGestureHandlerHelpers@@YA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
char __fastcall MultitaskingViewGestureHandlerHelpers::IsViewVisibleOnMonitor(
        MultitaskingViewGestureHandlerHelpers *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3,
        __int64 a4)
{
  char v7; // di
  struct IVirtualDesktop *v8; // r8
  __int64 v9; // rcx
  bool v10; // bl
  __int64 v11; // rax
  HWND hWnd; // [rsp+20h] [rbp-10h] BYREF
  struct IVirtualDesktop *v14; // [rsp+28h] [rbp-8h] BYREF
  int v15; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+68h] [rbp+38h] BYREF

  v7 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v15 = 0;
  hWnd = 0LL;
  v10 = MultitaskingViewGestureHandlerHelpers::IsViewVisible(this, a2, v8)
     && (*(int (__fastcall **)(MultitaskingViewGestureHandlerHelpers *, HWND *))(*(_QWORD *)this + 72LL))(this, &hWnd) >= 0
     && !IsIconic(hWnd);
  if ( !(unsigned int)IsGamingFullScreenExperienceActive(v9) )
  {
    v10 = v10
       && (*(int (__fastcall **)(MultitaskingViewGestureHandlerHelpers *, int *))(*(_QWORD *)this + 88LL))(this, &v15) >= 0
       && v15;
  }
  if ( !a3 )
  {
    return v10;
  }
  v16 = 0LL;
  v14 = 0LL;
  if ( !v10
    || (v11 = *(_QWORD *)this,
        v16 = 0LL,
        (*(int (__fastcall **)(MultitaskingViewGestureHandlerHelpers *, __int64 *))(v11 + 80))(this, &v16) < 0)
    || (*(int (__fastcall **)(__int64, struct IVirtualDesktop **))(*(_QWORD *)v16 + 40LL))(v16, &v14) < 0
    || a3 != v14 )
  {
    v7 = 0;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v16);
  return v7;
}
