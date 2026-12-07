/*
 * XREFs of ??$find@U?$find_iid_traits@UXamlExplorerHostWindow_WASDK@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIActivationFactory@Foundation@Windows@winrt@@UIXamlExplorerHostWindow_WASDKFactory@XamlExplorerHost@Shell@Internal@34@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UXamlExplorerHostWindow_WASDK@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@12@@Z
 * Callers:
 *     ?find_interface@?$implements@UXamlExplorerHostWindow_WASDK@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIActivationFactory@Foundation@67@UIXamlExplorerHostWindow_WASDKFactory@34567@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow_WASDKFactory>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostWindow_WASDK>>(
        __int64 *a1)
{
  _QWORD *v1; // r8
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx

  v1 = (_QWORD *)a1[1];
  v3 = *v1 - winrt::impl::guid_v<winrt::Windows::Foundation::IActivationFactory>;
  if ( *v1 == winrt::impl::guid_v<winrt::Windows::Foundation::IActivationFactory> )
  {
    v3 = v1[1] - 0x46000000000000C0LL;
  }
  result = 0LL;
  if ( !v3 )
  {
    v5 = *a1;
    v6 = *a1 + 16;
    return v6 & -(__int64)(v5 != 0);
  }
  v7 = *v1
     - winrt::impl::guid_v<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow_WASDKFactory>;
  if ( *v1 == winrt::impl::guid_v<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow_WASDKFactory> )
  {
    v7 = v1[1] - 0x3E38E6B6486E4B95LL;
  }
  if ( !v7 )
  {
    v5 = *a1;
    v6 = *a1 + 24;
    return v6 & -(__int64)(v5 != 0);
  }
  return result;
}
