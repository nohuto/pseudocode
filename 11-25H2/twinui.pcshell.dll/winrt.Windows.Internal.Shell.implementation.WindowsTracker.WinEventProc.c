/*
 * XREFs of ?WinEventProc@WindowsTracker@implementation@Shell@Internal@Windows@winrt@@SAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?CheckAndRaiseEvent@WindowsTracker@implementation@Shell@Internal@Windows@winrt@@AEAAXPEAUHWND__@@@Z
 *     ?Current@WindowsTracker@implementation@Shell@Internal@Windows@winrt@@SA?AU13456@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowsTracker::WinEventProc(
        HWINEVENTHOOK hWinEventHook,
        DWORD event,
        HWND hwnd,
        LONG idObject,
        LONG idChild)
{
  char *v6; // rax
  char v7[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( event == 32769 && !idObject && !idChild )
  {
    v6 = winrt::Windows::Internal::Shell::implementation::WindowsTracker::Current(v7);
    winrt::Windows::Internal::Shell::implementation::WindowsTracker::CheckAndRaiseEvent(
      (RTL_SRWLOCK *)((*(_QWORD *)v6 - 16LL) & -(__int64)(*(_QWORD *)v6 != 0LL)),
      hwnd);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v7);
  }
}
