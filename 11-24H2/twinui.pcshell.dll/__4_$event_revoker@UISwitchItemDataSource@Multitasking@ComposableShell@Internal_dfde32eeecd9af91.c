/*
 * XREFs of ??4?$event_revoker@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@$MP8type@?$abi@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFA@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 * Callers:
 *     ?HandleWatchWindows@SwitcherCommandingBridge@@AEAAXAEBUConversation@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?InitializeTaskGroupItems@AppViewDataSourceAdapter@@AEAAXXZ
 * Callees:
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?get@?$weak_ref@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?revoke_impl@?$event_revoker@UIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFA@AA@impl@winrt@@AEAAXUIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

__int64 *__fastcall __4__event_revoker_UISwitchItemDataSource_Multitasking_ComposableShell_Internal_Windows_winrt___MP8type___abi_UISwitchItemDataSource_Multitasking_ComposableShell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BFA_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        __int64 *a1,
        __int64 *a2)
{
  IUnknownVtbl *v2; // r8
  __int64 v4; // rax
  bool v5; // zf
  __int64 v6; // rax
  __int64 *v7; // rax
  RTL_SRWLOCK v9; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+28h] [rbp-8h]
  struct IUnknown v11; // [rsp+40h] [rbp+10h] BYREF

  v2 = (IUnknownVtbl *)*a2;
  *a2 = 0LL;
  v4 = a2[1];
  v9.Ptr = 0LL;
  v10 = v4;
  v11.lpVtbl = v2;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v9, (struct IUnknown *)a1);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)a1, &v11);
  if ( v11.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v11);
  }
  v5 = v9.Ptr == 0LL;
  v6 = v10;
  v10 = a1[1];
  a1[1] = v6;
  if ( !v5 )
  {
    v7 = winrt::weak_ref<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>::get(
           (__int64 *)&v9,
           &v11);
    _revoke_impl___event_revoker_UIDesktopWindowXamlSource_Hosting_Xaml_UI_Windows_winrt___MP8type___abi_UIDesktopWindowXamlSource_Hosting_Xaml_UI_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BFA_AA_impl_winrt__AEAAXUIDesktopWindowXamlSource_Hosting_Xaml_UI_Windows_3__Z(
      (__int64)&v9,
      v7);
    if ( v9.Ptr )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v9);
    }
  }
  return a1;
}
