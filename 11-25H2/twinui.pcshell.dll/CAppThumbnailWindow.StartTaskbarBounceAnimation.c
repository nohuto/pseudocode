/*
 * XREFs of ?StartTaskbarBounceAnimation@CAppThumbnailWindow@@QEAAXXZ
 * Callers:
 *     ?NotifyRaiseDesktopCompleted@MultitaskingViewGestureHandler@@UEAAXXZ
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenGTGAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

void __fastcall CAppThumbnailWindow::StartTaskbarBounceAnimation(
        CAppThumbnailWindow *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct IApplicationView *v5; // rdx
  __int64 (__fastcall ****v6)(CWin32ApplicationView *, struct _GUID *, void **); // rdi
  __int64 (__fastcall ****i)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  HWND WindowForView; // rax
  const char *v9; // r9
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v6 = (__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))*((_QWORD *)this + 69);
  for ( i = (__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))*((_QWORD *)this + 68);
        i != v6;
        ++i )
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(*i, v5);
    if ( WindowForView )
    {
      v10 = 0LL;
      if ( !(unsigned int)GetWindowMinimizeRect((__int64)WindowForView, (__int64)&v10) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x6AE,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
          v9);
      }
    }
  }
}
