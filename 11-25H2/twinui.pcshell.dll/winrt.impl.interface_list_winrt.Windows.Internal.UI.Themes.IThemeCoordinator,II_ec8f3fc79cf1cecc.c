/*
 * XREFs of ??$find@U?$find_iid_traits@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIThemeCoordinator@Themes@UI@Internal@Windows@winrt@@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@@12@@Z
 * Callers:
 *     ??$find@U?$find_iid_traits@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@UIThemeCoordinator@Themes@UI@Internal@56@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@@12@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<winrt::Windows::Internal::UI::Themes::IThemeCoordinator,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator>>(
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
  v3 = *v1
     - winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Internal::UI::Themes::IThemeCoordinator>>::value;
  if ( *v1 == winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Internal::UI::Themes::IThemeCoordinator>>::value )
  {
    v3 = v1[1] + 0x6D717EE73FB6F37DLL;
  }
  result = 0LL;
  if ( !v3 )
  {
    v5 = *a1;
    v6 = *a1 + 24LL;
    return v6 & -(__int64)(v5 != 0);
  }
  v7 = *v1 - winrt::impl::guid_v<IImmersiveMonitorNotification>;
  if ( *v1 == winrt::impl::guid_v<IImmersiveMonitorNotification> )
  {
    v7 = v1[1] - 0x70929BEFF3E48C96LL;
  }
  if ( !v7 )
  {
    return *a1;
  }
  v8 = *v1 - winrt::impl::guid_v<IImmersiveSessionIdleNotification>;
  if ( *v1 == winrt::impl::guid_v<IImmersiveSessionIdleNotification> )
  {
    v8 = v1[1] + 0xD1BF234F708EC62LL;
  }
  if ( !v8 )
  {
    v5 = *a1;
    v6 = *a1 + 8LL;
    return v6 & -(__int64)(v5 != 0);
  }
  v9 = *v1 - winrt::impl::guid_v<IImmersiveWindowMessageNotification>;
  if ( *v1 == winrt::impl::guid_v<IImmersiveWindowMessageNotification> )
  {
    v9 = v1[1] + 0xF71D29F288E864FLL;
  }
  if ( !v9 )
  {
    v5 = *a1;
    v6 = *a1 + 16LL;
    return v6 & -(__int64)(v5 != 0);
  }
  return result;
}
