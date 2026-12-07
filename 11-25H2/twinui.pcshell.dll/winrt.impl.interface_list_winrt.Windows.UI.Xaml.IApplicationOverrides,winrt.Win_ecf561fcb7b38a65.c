/*
 * XREFs of ??$find@U?$find_iid_traits@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIApplicationOverrides@Xaml@UI@Windows@winrt@@UIApplicationOverrides2@2345@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@12@@Z
 * Callers:
 *     ?find_interface@?$implements@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@U134567@UIXamlMetadataProvider@Markup@Xaml@UI@67@Ucomposing@7@UIApplicationOverrides@Xaml@UI@67@UIApplicationOverrides2@Xaml@UI@67@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<winrt::Windows::UI::Xaml::IApplicationOverrides,winrt::Windows::UI::Xaml::IApplicationOverrides2>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication>>(
        __int64 *a1)
{
  _QWORD *v1; // r8
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx

  v1 = (_QWORD *)a1[1];
  v3 = *v1 - winrt::impl::guid_v<winrt::Windows::UI::Xaml::IApplicationOverrides>;
  if ( *v1 == winrt::impl::guid_v<winrt::Windows::UI::Xaml::IApplicationOverrides> )
  {
    v3 = v1[1] - 0xF1A1CE1D0B2AC9FLL;
  }
  result = 0LL;
  if ( !v3 )
  {
    v5 = *a1;
    v6 = *a1 + 40;
    return v6 & -(__int64)(v5 != 0);
  }
  v7 = *v1 - winrt::impl::guid_v<winrt::Windows::UI::Xaml::IApplicationOverrides2>;
  if ( *v1 == winrt::impl::guid_v<winrt::Windows::UI::Xaml::IApplicationOverrides2> )
  {
    v7 = v1[1] + 0x7627E402CBFBB13ALL;
  }
  if ( !v7 )
  {
    v5 = *a1;
    v6 = *a1 + 48;
    return v6 & -(__int64)(v5 != 0);
  }
  return result;
}
