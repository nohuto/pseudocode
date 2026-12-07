/*
 * XREFs of ?find_interface@?$implements@UMeetAndChatInstallStatus@implementation@Shell@Internal@Windows@winrt@@U13456@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::implementation::MeetAndChatInstallStatus,winrt::Windows::Internal::Shell::MeetAndChatInstallStatus>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Internal::Shell::IMeetAndChatInstallStatus>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Internal::Shell::IMeetAndChatInstallStatus> )
  {
    v3 = a2[1] + 0x67927C61ED8B1279LL;
  }
  v4 = 0LL;
  if ( !v3 )
  {
    return (a1 + 16) & -(__int64)(a1 != 0);
  }
  return v4;
}
