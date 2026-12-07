/*
 * XREFs of ??$Make@VUwpAppStateManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VUwpAppStateManager@@@12@XZ
 * Callers:
 *     ??0AppUsageTracker@@QEAA@PEAUIServiceProvider@@PEAUIAppStateChangeNotification@AppLimits@FamilySafety@Internal@Windows@@W4ViewTrackingOption@3456@@Z
 * Callees:
 *     ??0UwpAppStateManager@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@UIAppStateManagerCorrelatedTermination@5678@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<UwpAppStateManager,>(__int64 *a1)
{
  UwpAppStateManager *v2; // rax
  UwpAppStateManager *v3; // rbx
  volatile int *v4; // rdx
  UwpAppStateManager *v5; // rbx

  *a1 = 0LL;
  v2 = (UwpAppStateManager *)operator new(112LL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x70uLL);
    v5 = UwpAppStateManager::UwpAppStateManager(v3);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::FamilySafety::AppLimits::IAppStateManager,Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,Microsoft::WRL::FtmBase>::Release(
        *a1,
        v4);
    }
    *a1 = (__int64)v5;
    v3 = 0LL;
  }
  if ( v3 )
  {
    operator delete(v3, (const struct std::nothrow_t *)1);
  }
  return a1;
}
