/*
 * XREFs of ??$Make@VWin32AppStateManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWin32AppStateManager@@@12@XZ
 * Callers:
 *     ??0AppUsageTracker@@QEAA@PEAUIServiceProvider@@PEAUIAppStateChangeNotification@AppLimits@FamilySafety@Internal@Windows@@W4ViewTrackingOption@3456@@Z
 * Callees:
 *     ??0Win32AppStateManager@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@UIAppStateManagerCorrelatedTermination@5678@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<Win32AppStateManager,>(__int64 *a1)
{
  Win32AppStateManager *v2; // rax
  volatile int *v3; // rdx
  Win32AppStateManager *v4; // rdi

  *a1 = 0LL;
  v2 = (Win32AppStateManager *)operator new(208LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = Win32AppStateManager::Win32AppStateManager(v2);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::FamilySafety::AppLimits::IAppStateManager,Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,Microsoft::WRL::FtmBase>::Release(
        *a1,
        v3);
    }
    *a1 = (__int64)v4;
  }
  return a1;
}
