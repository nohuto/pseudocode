/*
 * XREFs of ??4?$event_revoker@UIGameBarWindowControl@GamingOverlay@Internal@Windows@winrt@@$MP8type@?$abi@UIGameBarWindowControl@GamingOverlay@Internal@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BOA@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 * Callers:
 *     ?OnViewCreatedViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??1?$event_revoker@UIGameBarWindowControl@GamingOverlay@Internal@Windows@winrt@@$MP8type@?$abi@UIGameBarWindowControl@GamingOverlay@Internal@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BOA@AA@impl@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 *__fastcall __4__event_revoker_UIGameBarWindowControl_GamingOverlay_Internal_Windows_winrt___MP8type___abi_UIGameBarWindowControl_GamingOverlay_Internal_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BOA_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        __int64 *a1,
        __int64 *a2)
{
  IUnknownVtbl *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  RTL_SRWLOCK v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  struct IUnknown v9; // [rsp+30h] [rbp-18h] BYREF

  v7.Ptr = 0LL;
  v3 = (IUnknownVtbl *)*a2;
  *a2 = 0LL;
  v4 = a2[1];
  v9.lpVtbl = v3;
  v8 = v4;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v7, (struct IUnknown *)a1);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)a1, &v9);
  if ( v9.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v9);
  }
  v5 = a1[1];
  a1[1] = v8;
  v8 = v5;
  __1__event_revoker_UIGameBarWindowControl_GamingOverlay_Internal_Windows_winrt___MP8type___abi_UIGameBarWindowControl_GamingOverlay_Internal_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BOA_AA_impl_winrt__QEAA_XZ((__int64 *)&v7);
  return a1;
}
