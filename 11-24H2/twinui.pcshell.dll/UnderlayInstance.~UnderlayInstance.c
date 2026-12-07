/*
 * XREFs of ??1UnderlayInstance@@UEAA@XZ
 * Callers:
 *     ??_GUnderlayInstance@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BGA@AA@impl@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@winrt@@QEAA@XZ
 *     ??1?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@$$V@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall UnderlayInstance::~UnderlayInstance(wil::details **this, void *a2)
{
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    this - 3,
    a2);
  __1__event_revoker_UIConversation_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIConversation_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BHA_AA_impl_winrt__QEAA_XZ((__int64 *)this - 5);
  __1__event_revoker_UIConversation_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIConversation_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BGA_AA_impl_winrt__QEAA_XZ((__int64 *)this - 7);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(this - 8));
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(this - 9));
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(this - 10));
  if ( *(this - 13) )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>::unconditional_release_ref((unsigned int **)this - 13);
  }
  if ( *(this - 16) )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<>>>::unconditional_release_ref((unsigned int **)this - 16);
  }
  xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::~lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>((__int64)(this - 15));
}
