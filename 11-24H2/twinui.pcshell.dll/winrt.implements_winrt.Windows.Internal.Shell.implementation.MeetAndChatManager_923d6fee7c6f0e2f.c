/*
 * XREFs of ?find_interface@?$implements@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@U13456@Uimmersive_shell_component@6@UIImmersiveWindowMessageNotification@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@U?$find_iid_traits@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@UIImmersiveWindowMessageNotification@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@@12@@Z
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::implementation::MeetAndChatManager,winrt::Windows::Internal::Shell::MeetAndChatManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  bool v3; // zf
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v8; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 - 48;
  v4 = *a2 - winrt::impl::guid_v<winrt::Windows::Internal::Shell::IMeetAndChatManager>;
  v3 = *a2 == winrt::impl::guid_v<winrt::Windows::Internal::Shell::IMeetAndChatManager>;
  v9[0] = v2;
  v9[1] = a2;
  if ( v3 )
  {
    v4 = a2[1] + 0xEC1A2F078D407ALL;
  }
  if ( v4 )
  {
    v8 = *a2 - winrt::impl::guid_v<IObjectWithSite>;
    if ( *a2 == winrt::impl::guid_v<IObjectWithSite> )
    {
      v8 = a2[1] - 0x52733D00AA0029A2LL;
    }
    if ( v8 )
    {
      return winrt::impl::interface_list<IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable,IImmersiveWindowMessageNotification>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::Shell::implementation::MeetAndChatManager>>(v9);
    }
    v5 = v2 + 16;
  }
  else
  {
    v5 = v2 + 8;
  }
  return v5 & -(__int64)(v2 != 0);
}
