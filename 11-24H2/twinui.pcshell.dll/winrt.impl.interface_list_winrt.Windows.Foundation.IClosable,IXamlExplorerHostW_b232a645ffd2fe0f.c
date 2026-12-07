/*
 * XREFs of ??$find@U?$find_iid_traits@UXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIClosable@Foundation@Windows@winrt@@UIXamlExplorerHostWindowLocal@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@12@@Z
 * Callers:
 *     ?find_interface@?$implements@UXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@U134567@UIClosable@Foundation@67@UIXamlExplorerHostWindowLocal@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow>>(
        _QWORD *a1)
{
  _QWORD *v1; // r8
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rcx

  v1 = (_QWORD *)a1[1];
  v3 = *v1 - winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Foundation::IClosable>>::value;
  if ( *v1 == winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Foundation::IClosable>>::value )
  {
    v3 = v1[1] + 0x6156B151A428447DLL;
  }
  result = 0LL;
  if ( !v3 )
  {
    return (*a1 + 16LL) & -(__int64)(*a1 != 0LL);
  }
  v5 = *v1 - winrt::impl::guid_v<IXamlExplorerHostWindowLocal>;
  if ( *v1 == winrt::impl::guid_v<IXamlExplorerHostWindowLocal> )
  {
    v5 = v1[1] + 0x7FF40E4DC1873841LL;
  }
  if ( !v5 )
  {
    return *a1;
  }
  return result;
}
