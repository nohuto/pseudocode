/*
 * XREFs of ??$find@U?$find_iid_traits@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@UIImmersiveWindowMessageNotification@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@@12@@Z
 * Callers:
 *     ?find_interface@?$implements@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@U13456@Uimmersive_shell_component@6@UIImmersiveWindowMessageNotification@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable,IImmersiveWindowMessageNotification>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::Shell::implementation::MeetAndChatManager>>(
        _QWORD *a1)
{
  _QWORD *v1; // rdx
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx

  v1 = (_QWORD *)a1[1];
  v3 = *v1 - *(_QWORD *)&winrt::impl::guid_v<IServiceProvider>.Data1;
  if ( *v1 == *(_QWORD *)&winrt::impl::guid_v<IServiceProvider>.Data1 )
  {
    v3 = v1[1] - *(_QWORD *)winrt::impl::guid_v<IServiceProvider>.Data4;
  }
  result = 0LL;
  if ( !v3 )
  {
    v5 = *a1;
    v6 = *a1 + 24LL;
    return v6 & -(__int64)(v5 != 0);
  }
  v7 = *v1 - winrt::impl::guid_v<IImmersiveShellComponent>;
  if ( *v1 == winrt::impl::guid_v<IImmersiveShellComponent> )
  {
    v7 = v1[1] + 0x3BA05710A3855A7ELL;
  }
  if ( !v7 )
  {
    v5 = *a1;
    v6 = *a1 + 32LL;
    return v6 & -(__int64)(v5 != 0);
  }
  v8 = *v1 - winrt::impl::guid_v<IInspectable>;
  if ( *v1 == winrt::impl::guid_v<IInspectable> )
  {
    v8 = v1[1] + 0x6FE1EF9A5528A564LL;
  }
  if ( !v8 )
  {
    v5 = *a1;
    v6 = *a1 + 40LL;
    return v6 & -(__int64)(v5 != 0);
  }
  v9 = *v1 - winrt::impl::guid_v<IImmersiveWindowMessageNotification>;
  if ( *v1 == winrt::impl::guid_v<IImmersiveWindowMessageNotification> )
  {
    v9 = v1[1] + 0xF71D29F288E864FLL;
  }
  if ( !v9 )
  {
    return *a1;
  }
  return result;
}
