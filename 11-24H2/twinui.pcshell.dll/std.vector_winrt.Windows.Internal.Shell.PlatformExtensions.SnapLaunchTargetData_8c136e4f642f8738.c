/*
 * XREFs of ??$_Construct_n@PEBUSnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@PEBU123456@@?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@AEAAX_K$$QEAPEBUSnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@1@Z
 * Callers:
 *     ??0?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@QEAA@AEBV01@@Z
 *     ?LaunchSnappedWindows@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAAXU?$array_view@$$CBUSnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@7@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@YAXPEAUSnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAU123456@AEAV?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@0@@Z
 *     ??0SnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@AEBU012345@@Z
 *     ??1?$_Tidy_guard@V?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Buy_nonzero@?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@AEAAX_K@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>::_Construct_n<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData const *,winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData const *>(
        winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData **a1,
        unsigned __int64 a2,
        const struct winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData **a3,
        const struct winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData **a4)
{
  winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData *v7; // rbx
  const struct winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData *v8; // rbp
  const struct winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData *i; // rdi
  winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData **v10; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
  {
    std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>::_Buy_nonzero(a1, a2);
    v10 = a1;
    v7 = *a1;
    v8 = *a4;
    for ( i = *a3;
          i != v8;
          i = (const struct winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData *)((char *)i + 40) )
    {
      winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData::SnapLaunchTargetData(v7, i);
      v7 = (winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData *)((char *)v7 + 40);
    }
    std::_Destroy_range<std::allocator<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>>(
      (volatile signed __int32 **)v7,
      v7);
    a1[1] = v7;
    v10 = 0LL;
    std::_Tidy_guard<std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>>::~_Tidy_guard<std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>>((__int64 *)&v10);
  }
}
