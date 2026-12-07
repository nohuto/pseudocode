/*
 * XREFs of ?find_interface@?$implements@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@U13456@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx

  v3 = *a2
     - winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo>>::value;
  if ( *a2 == winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo>>::value )
  {
    v3 = a2[1] - 0x3F6E4FA2CE1E67A2LL;
  }
  v4 = 0LL;
  if ( !v3 )
  {
    return (a1 + 16) & -(__int64)(a1 != 0);
  }
  return v4;
}
