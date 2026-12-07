/*
 * XREFs of ?StartTouchSwipe@VirtualDesktopGestureHandler@@UEAAJIAEBUTouchSwipeArgs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Start@$$V@VirtualDesktopGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ
 *     ??1VirtualDesktopGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ
 *     ??4VirtualDesktopGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAAEAV012@$$QEAV012@@Z
 *     ?InitializeContext@VirtualDesktopGestureHandler@@AEAAJI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TransferToMember@VirtualDesktopGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA?AV123@XZ
 *     ?UpdateScale@VirtualDesktopGestureContext@@QEAAXM@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopGestureHandler::StartTouchSwipe(
        VirtualDesktopGestureContext **this,
        UINT32 a2,
        const struct TouchSwipeArgs *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  struct wil::details::IFailureCallback *v8; // rax
  volatile signed __int32 *v9[42]; // [rsp+20h] [rbp-2B8h] BYREF
  volatile signed __int32 *v10[42]; // [rsp+170h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  if ( !*((_BYTE *)this + 424) )
  {
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity::Start<>((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity *)v9);
    v5 = VirtualDesktopGestureHandler::InitializeContext((VirtualDesktopGestureHandler *)(this - 1), a2);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1752LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v5);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity::~VirtualDesktopGestureActivity(v9);
      return v6;
    }
    VirtualDesktopGestureContext::UpdateScale(this[10], 0.69999999);
    *((_BYTE *)this + 424) = 1;
    v8 = VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity::TransferToMember(
           (__int64)v9,
           (struct wil::details::IFailureCallback *)v10);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity::operator=(this + 11, (__int64)v8);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity::~VirtualDesktopGestureActivity(v10);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity::~VirtualDesktopGestureActivity(v9);
  }
  return 0LL;
}
