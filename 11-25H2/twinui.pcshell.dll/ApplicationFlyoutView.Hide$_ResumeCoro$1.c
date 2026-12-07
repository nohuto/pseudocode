/*
 * XREFs of ApplicationFlyoutView::Hide$_ResumeCoro$1
 * Callers:
 *     ApplicationFlyoutView::Hide$_InitCoro$2
 * Callees:
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUWindowsTracker@implementation@Shell@Internal@34@UWindowId@UI@34@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVSnapFlyoutHost@@PEAUHWND__@@W4SnapControlType@SnapComponent@Shell@Internal@34@IW4InputDeviceKind@9UI@WindowsUdk@4@PEAUHMONITOR__@@V?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@W4ShowFlags@5@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?FindWindowByPropertyName@Utils@@YAPEAUHWND__@@PEBG@Z
 *     ?MissingRegistrationRecovery@MeetAndChatTelemetry@@SAXXZ
 *     ?TryShowHideWindow@ApplicationFlyoutView@@AEAAXPEAUHWND__@@_N@Z
 *     _CxxThrowException_0
 */

void __fastcall ApplicationFlyoutView::Hide__ResumeCoro_1(__int64 a1)
{
  __int64 v1; // rbx
  _WORD *v2; // rsi
  __int64 v3; // rcx
  const struct winrt::impl::slim_source_location *v4; // rax
  HWND v5; // rdx
  _BYTE pExceptionObject[48]; // [rsp+28h] [rbp-30h] BYREF
  _WORD *v8; // [rsp+70h] [rbp+18h]

  v1 = a1;
  v2 = (_WORD *)(a1 + 8);
  v8 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
    case 5:
      goto LABEL_10;
    case 2:
      try
      {
        *(_QWORD *)(a1 + 16) = Utils::FindWindowByPropertyName(
                                 (Utils *)L"MeetAndChatFlyout",
                                 (const unsigned __int16 *)&_ImageBase);
        *(_QWORD *)(v1 + 64) = v1 - 112;
        if ( *(_DWORD *)(v1 - 112 + 96) == 2 )
        {
          v4 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(v1 + 32);
          winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v4);
          throw (winrt::hresult_canceled *)pExceptionObject;
        }
        *v2 = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v3, (void *)v1);
      }
      catch ( ... )
      {
        *(_WORD *)(a1 + 8) = -1;
        *(_QWORD *)(a1 + 64) = a1 - 112;
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,LockScreenWidgetPackageHelperBase *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,void>::unhandled_exception(a1 - 112);
        v1 = a1;
        *(_QWORD *)(a1 + 64) = a1 - 112;
        v2 = v8;
        goto LABEL_9;
      }
      return;
    case 4:
      v5 = *(HWND *)(a1 + 16);
      if ( v5 )
      {
        goto LABEL_8;
      }
      if ( *(_QWORD *)(a1 + 89) )
      {
        MeetAndChatTelemetry::MissingRegistrationRecovery(a1);
        v5 = *(HWND *)(v1 + 89);
LABEL_8:
        ApplicationFlyoutView::TryShowHideWindow(*(ApplicationFlyoutView **)(v1 + 81), v5, 0);
      }
LABEL_9:
      *(_QWORD *)(v1 + 24) = *(_QWORD *)(v1 + 64);
      *v2 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SnapFlyoutHost *,HWND__ *,enum winrt::Windows::Internal::Shell::SnapComponent::SnapControlType,unsigned int,enum winrt::WindowsUdk::UI::Shell::InputDeviceKind,HMONITOR__ *,tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>,enum SnapFlyoutHost::ShowFlags>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(v1 + 24),
              (__int64)v5) )
      {
LABEL_10:
        *(_QWORD *)(v1 + 64) = v1 - 112;
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *,winrt::Windows::UI::WindowId>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *,winrt::Windows::UI::WindowId>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(v1 - 112);
        if ( *(_WORD *)(v1 + 10) )
        {
          operator delete((void *)(v1 - 112), (const struct std::nothrow_t *)0xE0);
        }
      }
      return;
    default:
      __debugbreak();
      return;
  }
}
