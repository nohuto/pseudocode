/*
 * XREFs of ?HandleViewCoordinatorDismissRequest@TextUIController@KeyboardHosting@@AEAAXAEBUDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs___lambda_6ee7ca0f1a7cff3a71c463bec804f5d6___::Invoke
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDeferral@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsInputAppEnabled@KeyboardHosting@@YA_NXZ
 *     ?IsRunningOnServerSku@KeyboardHosting@@YA_NXZ
 *     ?Result@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?ShellViewToCoreKeyboardViewType@KeyboardHosting@@YA?AW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4ShellView@Shell@6WindowsUdk@winrt@@@Z
 *     ?Show@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryHideTabTip@KeyboardHosting@@YAJXZ
 *     ?View@?$consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs@UIViewVisibilityChangedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall KeyboardHosting::TextUIController::HandleViewCoordinatorDismissRequest(
        KeyboardHosting::TextUIController *this,
        const struct winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs *a2)
{
  int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // esi
  bool v7; // bl
  KeyboardHosting *v8; // rcx
  KeyboardHosting *v9; // rcx
  bool v10; // al
  int v11; // eax
  __int64 v12; // rdx
  int v13; // ebx
  char v14; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v16; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 15) )
  {
    v4 = winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View((__int64 *)a2);
    v5 = KeyboardHosting::ShellViewToCoreKeyboardViewType(v4);
    v6 = v5;
    v7 = !v5 || v5 - 7 <= 1;
    winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::GetDeferral(
      (__int64 *)a2,
      &v16);
    v10 = KeyboardHosting::IsRunningOnServerSku(v8) || !KeyboardHosting::IsInputAppEnabled(v9);
    if ( v7 && v10 )
    {
      v11 = KeyboardHosting::TryHideTabTip(v9);
      v13 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2022LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)(unsigned int)v11);
      }
      v14 = v13 >= 0;
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs *))(**((_QWORD **)this + 15) + 16LL))(
              *((_QWORD *)this + 15),
              v6,
              a2);
    }
    LOBYTE(v12) = v14;
    winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
      (struct IUnknown *)a2,
      v12);
    winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::Show(&v16);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  }
  else
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
      (struct IUnknown *)a2,
      0LL);
  }
}
