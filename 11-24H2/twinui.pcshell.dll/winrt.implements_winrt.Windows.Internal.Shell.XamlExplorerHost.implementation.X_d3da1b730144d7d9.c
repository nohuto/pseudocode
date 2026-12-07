/*
 * XREFs of ?find_interface@?$implements@UXamlExplorerHostWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@U134567@UIClosable@Foundation@67@UIXamlExplorerHostWindowLocal@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow_WASDK,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow_WASDK,winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  v2 = a1 - 24;
  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow_WASDK>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow_WASDK> )
  {
    v3 = a2[1] + 0x129130FCEF0C6743LL;
  }
  if ( !v3 )
  {
    v4 = v2 + 8;
    return v4 & -(__int64)(a1 != 24);
  }
  v6 = *a2 - winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Foundation::IClosable>>::value;
  if ( *a2 == winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Foundation::IClosable>>::value )
  {
    v6 = a2[1] + 0x6156B151A428447DLL;
  }
  if ( !v6 )
  {
    v4 = v2 + 16;
    return v4 & -(__int64)(a1 != 24);
  }
  v7 = *a2 - winrt::impl::guid_v<IXamlExplorerHostWindowLocal>;
  if ( *a2 == winrt::impl::guid_v<IXamlExplorerHostWindowLocal> )
  {
    v7 = a2[1] + 0x7FF40E4DC1873841LL;
  }
  return v2 & -(__int64)(v7 == 0);
}
