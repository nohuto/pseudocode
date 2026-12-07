/*
 * XREFs of ?find_interface@?$implements@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@U134567@UIXamlMetadataProvider@Markup@Xaml@UI@67@Ucomposing@7@UIApplicationOverrides@Xaml@UI@67@UIApplicationOverrides2@Xaml@UI@67@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     ?QueryInterface@?$produce_base@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIApplicationOverrides2@Xaml@UI@67@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 *     ?QueryInterface@?$produce_base@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIApplicationOverrides@Xaml@UI@67@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 *     ?QueryInterface@?$produce_base@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlApplication@34567@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 *     ?QueryInterface@?$produce_base@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlMetadataProvider@Markup@Xaml@UI@67@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callees:
 *     ??$find@U?$find_iid_traits@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIApplicationOverrides@Xaml@UI@Windows@winrt@@UIApplicationOverrides2@2345@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@12@@Z
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlApplication,winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider,winrt::composing,winrt::Windows::UI::Xaml::IApplicationOverrides,winrt::Windows::UI::Xaml::IApplicationOverrides2>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  bool v2; // zf
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlApplication>;
  v2 = *a2 == winrt::impl::guid_v<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlApplication>;
  v8[0] = a1;
  v8[1] = (__int64)a2;
  if ( v2 )
  {
    v3 = a2[1] - 0x6E48064BA5E0AA7LL;
  }
  if ( v3 )
  {
    v4 = *a2 - winrt::impl::guid_v<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>;
    if ( *a2 == winrt::impl::guid_v<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider> )
    {
      v4 = a2[1] - 0x36581F0CB9FD6188LL;
    }
    if ( v4 )
    {
      return winrt::impl::interface_list<winrt::Windows::UI::Xaml::IApplicationOverrides,winrt::Windows::UI::Xaml::IApplicationOverrides2>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication>>(v8);
    }
    v5 = a1 + 32;
  }
  else
  {
    v5 = a1 + 24;
  }
  return v5 & -(__int64)(a1 != 0);
}
