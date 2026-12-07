/*
 * XREFs of ?find_interface@?$implements@UWindowsTracker@implementation@Shell@Internal@Windows@winrt@@U13456@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::implementation::WindowsTracker,winrt::Windows::Internal::Shell::WindowsTracker>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Internal::Shell::IWindowsTracker>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Internal::Shell::IWindowsTracker> )
  {
    v3 = a2[1] + 0x698C2C9D6B252B4ELL;
  }
  v4 = 0LL;
  if ( !v3 )
  {
    return (a1 + 16) & -(__int64)(a1 != 0);
  }
  return v4;
}
