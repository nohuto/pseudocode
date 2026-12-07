/*
 * XREFs of CrmStateMonitorStateSet
 * Callers:
 *     CrmIsolatedPollingWorkerNpuUsageTimerCallback
 *     CrmStateMonitorAcDcBatteryCallback
 *     CrmStateMonitorAcDcDisplayCallback
 *     CrmStateMonitorCompositeTestCallback
 *     CrmStateMonitorCPUUsageCSCallback
 *     CrmStateMonitorCPUUsageTimerCallback
 *     CrmStateMonitorCsAcDcCallback
 *     CrmStateMonitorDelayedAcCallback
 *     CrmStateMonitorDelayedAcTimerCallback
 *     CrmStateMonitorDelayedCsCallback
 *     CrmStateMonitorDelayedCsTimerCallback
 *     CrmStateMonitorDelayedInternetLossCallback
 *     CrmStateMonitorDelayedInternetLossTimerCallback
 *     CrmStateMonitorDelayedMonitorTargetCallback
 *     CrmStateMonitorDelayedMonitorTimerCallback
 *     CrmStateMonitorDisconnectedStandbyCallback
 *     CrmStateMonitorFanNoiseHysteresisCallback
 *     CrmStateMonitorFanNoiseHysteresisTimerCallback
 *     CrmStateMonitorNetworkUpdateState
 *     CrmStateMonitorPostResumeSetAndReset
 *     CrmStateMonitorPostResumeUsageCallback
 *     CrmStateMonitorPostShellReadySetAndReset
 *     CrmStateMonitorPostShellReadyUsageCallback
 *     CrmStateMonitorPowerConstrainedCallback
 *     CrmStateMonitorPowerSettingsCallback
 *     CrmStateMonitorResourceUsageIsolatedPollCSCallback
 *     CrmStateMonitorResourceUsageLocalPollCSCallback
 *     CrmStateMonitorResourceUsagePoll
 *     CrmStateMonitorSebCallback
 *     CrmStateMonitorSystemDiskUsageCSCallback
 *     CrmStateMonitorSystemDiskUsageTimerCallback
 *     CrmStateMonitorTimeSinceBootCallback
 *     CrmStateMonitorTimeSinceLogonCallback
 *     CrmStateMonitorTimeSinceLogonReset
 *     CrmStateMonitorWNFCallback
 *     CrmStateMonitorWorkerThread
 *     CrmSuspendNotification
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CrmLogStateMonitorStateSet
 *     CrmStateMonitorLogDataGet
 *     CrmStateMonitorStateSizeGet
 *     Feature_3210713400__private_IsEnabledDeviceUsageNoInline
 *     memcpy_0
 */

int __fastcall CrmStateMonitorStateSet(_RTL_SRWLOCK *a1, const void *a2, size_t a3, int a4)
{
  int result; // eax
  unsigned int *i; // rbx
  _OWORD v10[6]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+80h] [rbp-48h]

  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  if ( !(unsigned int)Feature_3210713400__private_IsEnabledDeviceUsageNoInline()
    || (result = CrmStateMonitorStateSizeGet((int)a1->Ptr), a3 == result) )
  {
    if ( !a4 )
    {
      RtlAcquireSRWLockExclusive(a1 + 1);
      LODWORD(a1[2].Ptr) = GetCurrentThreadId();
    }
    CrmStateMonitorLogDataGet((__int64)a1, (__int64)v10, a2);
    memcpy_0(a1[5].Ptr, a2, a3);
    for ( i = (unsigned int *)a1[3].Ptr; i != (unsigned int *)&a1[3]; i = *(unsigned int **)i )
    {
      (*((void (__fastcall **)(unsigned int *, _QWORD, const void *))i - 1))(i - 2, LODWORD(a1->Ptr), a2);
    }
    if ( !a4 )
    {
      LODWORD(a1[2].Ptr) = 0;
      RtlReleaseSRWLockExclusive(a1 + 1);
    }
    return CrmLogStateMonitorStateSet((int *)a1, (__int64)v10);
  }
  return result;
}
