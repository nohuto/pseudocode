/*
 * XREFs of ?RegisterForCustomDockTargetMessages@WindowDragInputProvider@@AEAAXXZ
 * Callers:
 *     ?OnFlyoutInstanceShown@SnapFlyoutHost@@AEAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@_N@Z
 *     winrt::impl::delegate_winrt::Windows::Internal::Shell::SnapComponent::ResetNotificationBoundaryHandler__lambda_eed24a43ab320b602e73bc35d7541654___::Invoke
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?HasThreadAccess@?$consume_Windows_System_IDispatcherQueue2@UDispatcherQueue@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RegisterForCustomDockTargetMessages@WindowDragInputProviderTelemetry@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall WindowDragInputProvider::RegisterForCustomDockTargetMessages(
        WindowDragInputProvider *this,
        __int64 a2,
        __int64 a3)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !winrt::impl::consume_Windows_System_IDispatcherQueue2<winrt::Windows::System::DispatcherQueue>::HasThreadAccess(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 6,
          a2,
          a3) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      148LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\windowdraginputprovider.cpp",
      v4);
  }
  if ( !*((_QWORD *)this + 3) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      152LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\windowdraginputprovider.cpp",
      v4);
  }
  WindowDragInputProviderTelemetry::RegisterForCustomDockTargetMessages();
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 56LL))(
    *((_QWORD *)this + 4),
    *((_QWORD *)this + 3));
}
