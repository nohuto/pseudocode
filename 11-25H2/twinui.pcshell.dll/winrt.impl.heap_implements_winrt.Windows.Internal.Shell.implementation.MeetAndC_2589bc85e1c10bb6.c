/*
 * XREFs of ??_E?$heap_implements@UMeetAndChatInstallStatus@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MeetAndChatInstallStatus@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

winrt::Windows::Internal::Shell::implementation::MeetAndChatInstallStatus *__fastcall winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::MeetAndChatInstallStatus>::`vector deleting destructor'(
        winrt::Windows::Internal::Shell::implementation::MeetAndChatInstallStatus *a1,
        char a2)
{
  winrt::Windows::Internal::Shell::implementation::MeetAndChatInstallStatus::~MeetAndChatInstallStatus(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  }
  return a1;
}
