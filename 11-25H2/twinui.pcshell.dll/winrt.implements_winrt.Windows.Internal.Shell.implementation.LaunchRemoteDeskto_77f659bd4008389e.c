/*
 * XREFs of ?find_interface@?$implements@VLaunchRemoteDesktopUriHandler@implementation@Shell@Internal@Windows@winrt@@UIInspectable@Foundation@56@UIExecuteCommand@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::implementation::LaunchRemoteDesktopUriHandler,winrt::Windows::Foundation::IInspectable,IExecuteCommand>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v5; // rax

  v2 = a1 - 16;
  v3 = *a2 - winrt::impl::guid_v<IInspectable>;
  if ( *a2 == winrt::impl::guid_v<IInspectable> )
  {
    v3 = a2[1] + 0x6FE1EF9A5528A564LL;
  }
  if ( !v3 )
  {
    return (v2 + 8) & -(__int64)(a1 != 16);
  }
  v5 = *a2 - winrt::impl::guid_v<IExecuteCommand>;
  if ( *a2 == winrt::impl::guid_v<IExecuteCommand> )
  {
    v5 = a2[1] - 0x547B4F7A2792A980LL;
  }
  return v2 & -(__int64)(v5 == 0);
}
