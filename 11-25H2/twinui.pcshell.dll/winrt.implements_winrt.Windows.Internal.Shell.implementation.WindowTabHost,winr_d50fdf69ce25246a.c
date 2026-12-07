/*
 * XREFs of ?find_interface@?$implements@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@U13456@UIWindowTabHost@3456@Uimmersive_shell_component@6@UIApplicationViewChangeListener@@UIImmersiveSettingsCacheNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@U?$cloaked@UIWindowTabHostInternal@Shell@Internal@Windows@@@6@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@U?$find_iid_traits@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIObjectWithSite@@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@UIApplicationViewChangeListener@@UIImmersiveSettingsCacheNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIWindowTabHostInternal@Shell@Internal@6@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@12@@Z
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::implementation::WindowTabHost,winrt::Windows::Internal::Shell::WindowTabHost,winrt::Windows::Internal::Shell::IWindowTabHost,winrt::immersive_shell_component,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,winrt::cloaked<Windows::Internal::Shell::IWindowTabHostInternal>>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  bool v3; // zf
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v8; // rax
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 - 80;
  v4 = *a2 - *(_QWORD *)&winrt::impl::guid_v<winrt::Windows::Internal::UI::Shell::IWindowTabExtension>.Data1;
  v3 = *a2 == *(_QWORD *)&winrt::impl::guid_v<winrt::Windows::Internal::UI::Shell::IWindowTabExtension>.Data1;
  v9[0] = v2;
  v9[1] = (__int64)a2;
  if ( v3 )
  {
    v4 = a2[1] - *(_QWORD *)winrt::impl::guid_v<winrt::Windows::Internal::UI::Shell::IWindowTabExtension>.Data4;
  }
  if ( v4 )
  {
    v8 = *a2 - winrt::impl::guid_v<winrt::Windows::Internal::Shell::IWindowTabHost>;
    if ( *a2 == winrt::impl::guid_v<winrt::Windows::Internal::Shell::IWindowTabHost> )
    {
      v8 = a2[1] - 0x6F2537AA743AABA3LL;
    }
    if ( v8 )
    {
      return winrt::impl::interface_list<IObjectWithSite,IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Windows::Internal::Shell::IWindowTabHostInternal>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::Shell::implementation::WindowTabHost>>(v9);
    }
    v5 = v2 + 40;
  }
  else
  {
    v5 = v2 + 32;
  }
  return v5 & -(__int64)(v2 != 0);
}
