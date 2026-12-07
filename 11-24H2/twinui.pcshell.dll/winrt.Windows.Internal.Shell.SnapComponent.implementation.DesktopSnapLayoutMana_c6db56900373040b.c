/*
 * XREFs of ?LaunchSnappedWindowsInternalAsync@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AUfire_and_forget@7@V?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@U?$com_ptr@UIServiceProvider@@@7@AEBUCRect@Geometry@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy@?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync(
        const char *a1,
        __int64 *a2,
        __int64 a3,
        int a4)
{
  void *v7; // rax
  char v8; // bl
  _BYTE v10[4]; // [rsp+40h] [rbp-128h] BYREF
  _DWORD v11[73]; // [rsp+44h] [rbp-124h] BYREF
  int v12; // [rsp+188h] [rbp+20h] BYREF

  v12 = a4;
  v7 = operator new(256LL);
  v11[0] = 0;
  winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync__InitCoro_2(
    v10,
    v11,
    (__int64)v7,
    a1,
    a2,
    a3,
    &v12);
  v8 = v10[0];
  std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>::_Tidy((__int64)a1);
  if ( *a2 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(a2);
  }
  return v8;
}
