/*
 * XREFs of ?revoke@?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@winrt@@QEAAXXZ
 * Callers:
 *     ?Uninitialize@SwitcherCommandingBridge@@QEAAXXZ
 *     UnderlayInstance::OnShuttingDownAsync$_ResumeCoro$1
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Conversation_winrt::WindowsUdk::UI::Shell::ConversationEndedEventArgs___lambda_2be79de0febebcaef731453ad7bcf461___::Invoke
 * Callees:
 *     ??$exchange@U?$weak_ref@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@winrt@@U12@@std@@YA?AU?$weak_ref@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@winrt@@AEAU12@$$QEAU12@@Z
 *     ?get@?$weak_ref@UIConversation@Shell@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ
 *     ?revoke_impl@?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@winrt@@AEAAXUIConversation@Shell@UI@WindowsUdk@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall _revoke___event_revoker_UIConversation_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIConversation_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BHA_AA_impl_winrt__QEAAXXZ(
        __int64 *a1)
{
  __int64 *v2; // rax
  __int64 *v3; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  v2 = std::exchange<winrt::weak_ref<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>,winrt::weak_ref<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>>(
         &v5,
         a1,
         &v4);
  v3 = winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IConversation>::get(v2, &v6);
  _revoke_impl___event_revoker_UIConversation_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIConversation_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BHA_AA_impl_winrt__AEAAXUIConversation_Shell_UI_WindowsUdk_3__Z(
    (__int64)a1,
    v3);
  if ( v5 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v5);
  }
  if ( v4 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v4);
  }
}
