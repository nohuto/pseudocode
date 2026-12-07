/*
 * XREFs of ?find_interface@?$implements@UDiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@U13456@UIApplicationViewChangeListener@@UIWindowSnappingEvents@@Uimmersive_shell_component@6@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@U?$find_iid_traits@UDiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIApplicationViewChangeListener@@UIWindowSnappingEvents@@UIObjectWithSite@@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UDiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@@12@@Z
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager,winrt::Windows::Internal::Shell::DiscoverabilityManager,IApplicationViewChangeListener,IWindowSnappingEvents,winrt::immersive_shell_component>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  bool v3; // zf
  __int64 v4; // rax
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 - 56;
  v4 = *a2 - winrt::impl::guid_v<winrt::Windows::Internal::Shell::IDiscoverabilityManager>;
  v3 = *a2 == winrt::impl::guid_v<winrt::Windows::Internal::Shell::IDiscoverabilityManager>;
  v7[0] = v2;
  v7[1] = (__int64)a2;
  if ( v3 )
  {
    v4 = a2[1] + 0x40C61AFA70CD9C4DLL;
  }
  if ( v4 )
  {
    return winrt::impl::interface_list<IApplicationViewChangeListener,IWindowSnappingEvents,IObjectWithSite,IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager>>(v7);
  }
  else
  {
    return (v2 + 16) & -(__int64)(v2 != 0);
  }
}
