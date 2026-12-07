/*
 * XREFs of ??$Make@VUwpAppStateManager@@AEAPEAUIApplicationViewCollection@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VUwpAppStateManager@@@12@AEAPEAUIApplicationViewCollection@@@Z
 * Callers:
 *     ??0AppUsageTracker@@QEAA@PEAUIServiceProvider@@PEAUIAppStateChangeNotification@AppLimits@FamilySafety@Internal@Windows@@W4ViewTrackingOption@3456@@Z
 * Callees:
 *     ??0UwpAppStateManager@@QEAA@PEAUIApplicationViewCollection@@@Z
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@UIAppStateManagerCorrelatedTermination@5678@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<UwpAppStateManager,IApplicationViewCollection * &>(
        __int64 *a1,
        struct IApplicationViewCollection **a2)
{
  void *v4; // rax
  volatile int *v5; // rdx
  UwpAppStateManager *v6; // rdi
  void *v8; // [rsp+50h] [rbp+18h] BYREF
  void *v9; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  v9 = v4;
  if ( v4 )
  {
    v6 = UwpAppStateManager::UwpAppStateManager((UwpAppStateManager *)v4, *a2);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::FamilySafety::AppLimits::IAppStateManager,Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,Microsoft::WRL::FtmBase>::Release(
        *a1,
        v5);
    }
    *a1 = (__int64)v6;
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v8);
  return a1;
}
