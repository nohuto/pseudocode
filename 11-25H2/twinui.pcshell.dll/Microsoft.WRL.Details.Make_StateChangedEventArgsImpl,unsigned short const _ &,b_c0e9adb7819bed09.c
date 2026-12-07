/*
 * XREFs of ??$Make@VStateChangedEventArgsImpl@@AEAPEBGAEA_NAEAW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStateChangedEventArgsImpl@@@12@AEAPEBGAEA_NAEAW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     ?ReportAppStateChange@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@UEAAXPEBG_NW4AppActivationIntent@2345@@Z
 * Callees:
 *     ??0StateChangedEventArgsImpl@@QEAA@PEBG_NW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITaskDataListener@DataEngine@TaskFlow@Shell@Internal@Windows@@UIImmersiveSessionIdleNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<StateChangedEventArgsImpl,unsigned short const * &,bool &,enum Windows::Internal::FamilySafety::AppLimits::AppActivationIntent &>(
        __int64 *a1,
        const unsigned __int16 **a2,
        char *a3,
        int *a4)
{
  void *v8; // rax
  __int64 v9; // rdi
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(88LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v8;
  if ( v8 )
  {
    v9 = StateChangedEventArgsImpl::StateChangedEventArgsImpl((__int64)v8, *a2, *a3, *a4);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::TaskFlow::DataEngine::ITaskDataListener,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::Release(*a1);
    }
    v11 = 0LL;
    *a1 = v9;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v11);
  return a1;
}
