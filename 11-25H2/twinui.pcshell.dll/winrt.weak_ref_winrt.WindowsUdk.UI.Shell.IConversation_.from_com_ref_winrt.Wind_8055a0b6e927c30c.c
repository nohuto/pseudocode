/*
 * XREFs of ??$from_com_ref@AEBUIConversation@Shell@UI@WindowsUdk@winrt@@@?$weak_ref@UIConversation@Shell@UI@WindowsUdk@winrt@@@winrt@@AEAAXAEBUIConversation@Shell@UI@WindowsUdk@1@@Z
 * Callers:
 *     ?Added@?$consume_Windows_Devices_Enumeration_IDeviceWatcher@UIDeviceWatcher@Enumeration@Devices@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UDeviceWatcher@Enumeration@Devices@Windows@winrt@@UDeviceInformation@2345@@Foundation@Windows@3@@Z
 *     ?ConversationEnded@?$consume_WindowsUdk_UI_Shell_IConversation@UIConversation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UConversation@Shell@UI@WindowsUdk@winrt@@UConversationEndedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?Initialize@SwitcherCommandingBridge@@QEAAXPEAUIApplicationViewCollection@@PEAUIImmersiveAppCrusher@@PEAUISnapServiceProvider@@@Z
 *     ?MessageReceived@?$consume_WindowsUdk_UI_Shell_IConversation@UIConversation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UConversation@Shell@UI@WindowsUdk@winrt@@UMessageReceivedEventArgs@2345@@Foundation@Windows@3@@Z
 *     _lambda_aa297103944b40500ac49b04ee807ad8_::operator()
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCSnapAssistControllerBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCSnapAssistControllerBase@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IConversation>::from_com_ref<winrt::WindowsUdk::UI::Shell::IConversation const &>(
        __int64 *a1,
        __int64 (__fastcall ****a2)(__int64 a1, const wchar_t *a2, __int64 *a3))
{
  __int64 (__fastcall ***v3)(__int64, const wchar_t *, __int64 *); // rcx
  __int64 (__fastcall *v4)(__int64, const wchar_t *, __int64 *); // rax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *); // rsi
  signed int v7; // eax
  signed int v8; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+38h] [rbp-30h]
  __int64 v12; // [rsp+48h] [rbp-20h] BYREF

  v3 = *a2;
  if ( *a2 )
  {
    v10 = 0;
    v11 = 0LL;
    v12 = 0LL;
    v4 = **v3;
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CSnapAssistControllerBase>> )
    {
      Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CSnapAssistControllerBase>>(
        (__int64)v3,
        L"8",
        &v12);
    }
    else
    {
      v4((__int64)v3, L"8", &v12);
    }
    v5 = v12;
    v9 = v12;
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL);
    if ( *a1 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(a1);
    }
    v7 = v6(v5, a1);
    winrt::check_hresult(&v8, v7, &v10);
    if ( v5 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v9);
    }
  }
}
