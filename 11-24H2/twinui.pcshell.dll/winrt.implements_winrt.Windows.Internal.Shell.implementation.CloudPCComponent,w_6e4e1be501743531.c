/*
 * XREFs of ?find_interface@?$implements@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UIInspectable@Foundation@56@URemoteSystemProviderExtension@RemoteSystems@3456@Uimmersive_shell_component@6@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@U?$find_iid_traits@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIObjectWithSite@@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@@12@@Z
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::implementation::CloudPCComponent,winrt::Windows::Foundation::IInspectable,winrt::Windows::Internal::Shell::RemoteSystems::RemoteSystemProviderExtension,winrt::immersive_shell_component>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  bool v3; // zf
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 - 32;
  v4 = *a2 - winrt::impl::guid_v<IInspectable>;
  v3 = *a2 == winrt::impl::guid_v<IInspectable>;
  v9[0] = v2;
  v9[1] = a2;
  if ( v3 )
  {
    v4 = a2[1] + 0x6FE1EF9A5528A564LL;
  }
  if ( v4 )
  {
    v7 = *a2
       - winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Internal::Shell::RemoteSystems::RemoteSystemProviderExtension>>::value;
    if ( *a2 == (_QWORD)winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Internal::Shell::RemoteSystems::RemoteSystemProviderExtension>>::value )
    {
      v7 = a2[1]
         - *((_QWORD *)&winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Internal::Shell::RemoteSystems::RemoteSystemProviderExtension>>::value
           + 1);
    }
    if ( v7 )
    {
      return winrt::impl::interface_list<IObjectWithSite,IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::Shell::implementation::CloudPCComponent>>(v9);
    }
    v5 = v2 + 96;
  }
  else
  {
    v5 = v2 + 88;
  }
  return v5 & -(__int64)(v2 != 0);
}
