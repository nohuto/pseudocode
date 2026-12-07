/*
 * XREFs of ?find_interface@?$implements@URemoteSystemDisplayInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@U13456@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::implementation::RemoteSystemDisplayInfoChangedEventArgs,winrt::Windows::Internal::Shell::RemoteSystemDisplayInfoChangedEventArgs>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Internal::Shell::IRemoteSystemDisplayInfoChangedEventArgs>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Internal::Shell::IRemoteSystemDisplayInfoChangedEventArgs> )
  {
    v3 = a2[1] - 0x19578DE28F5A7CBDLL;
  }
  v4 = 0LL;
  if ( !v3 )
  {
    return (a1 + 16) & -(__int64)(a1 != 0);
  }
  return v4;
}
