/*
 * XREFs of winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync$_InitCoro$2
 * Callers:
 *     ?LaunchSnappedWindowsInternalAsync@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AUfire_and_forget@7@V?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@U?$com_ptr@UIServiceProvider@@@7@AEBUCRect@Geometry@@I@Z
 * Callees:
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync__InitCoro_2(
        _BYTE *a1,
        _DWORD *a2,
        __int64 a3,
        const char *a4,
        __int64 *a5,
        __int64 a6,
        int *a7)
{
  int v9; // r11d
  __int64 v10; // r10
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx

  v9 = *a7;
  v10 = *((_QWORD *)a4 + 2);
  *((_QWORD *)a4 + 2) = 0LL;
  v11 = *((_QWORD *)a4 + 1);
  *((_QWORD *)a4 + 1) = 0LL;
  v12 = *(_QWORD *)a4;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a3 + 193) = v12;
  *(_QWORD *)(a3 + 201) = v11;
  *(_QWORD *)(a3 + 209) = v10;
  v13 = *a5;
  *a5 = 0LL;
  *(_QWORD *)(a3 + 217) = v13;
  *(_QWORD *)(a3 + 225) = a6;
  *(_DWORD *)(a3 + 233) = v9;
  *(_QWORD *)a3 = winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync__ResumeCoro_1;
  *(_DWORD *)(a3 + 8) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  *(_BYTE *)(a3 + 192) = 0;
  winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync__ResumeCoro_1(
    (char *)a3,
    v11,
    a3,
    a4);
}
