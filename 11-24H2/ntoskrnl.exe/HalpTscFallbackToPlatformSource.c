/*
 * XREFs of HalpTscFallbackToPlatformSource
 * Callers:
 *     HalpTimerInitSystem
 *     HalpTimerReportIdleStateUsage
 * Callees:
 *     __security_check_cookie
 *     HalpTimerSchedulePeriodicQueries
 *     HalpTscTraceStatus
 *     KeAcquireSpinLockRaiseToDpc
 *     KeIpiGenericCall
 *     KeQueryActiveProcessorCountEx
 *     KeReleaseSpinLock
 */

void __fastcall HalpTscFallbackToPlatformSource(PCEVENT_DESCRIPTOR EventDescriptor, int a2)
{
  KIRQL v4; // bl
  ULONG_PTR Context[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)Context = 0LL;
  HIDWORD(Context[0]) = KeQueryActiveProcessorCountEx(0xFFFFu);
  LODWORD(Context[0]) = HIDWORD(Context[0]);
  v4 = KeAcquireSpinLockRaiseToDpc(&HalpTscFallbackLock);
  KeIpiGenericCall(HalpTscFallback, (ULONG_PTR)Context);
  HalpTimerSchedulePeriodicQueries();
  KeReleaseSpinLock(&HalpTscFallbackLock, v4);
  HalpTscTraceStatus(EventDescriptor, a2);
}
