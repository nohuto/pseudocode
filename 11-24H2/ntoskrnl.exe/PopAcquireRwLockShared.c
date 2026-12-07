/*
 * XREFs of PopAcquireRwLockShared
 * Callers:
 *     PoIssueCoalescingNotification
 *     PopAcquirePowerRequestPushLock
 *     PopBatteryDeviceState
 *     PopBatteryEtwCallback
 *     PopBatteryWorker
 *     PopBootBatteryStatusWorker
 *     PopCurrentPowerState
 *     PopCurrentSystemPowerSourceState
 *     PopDiagInitialize
 *     PopDiagTraceControlCallback
 *     PopDirectedDripsUmMarkTestDevices
 *     PopEsEnterSleepShutdown
 *     PopEsStartTelemetry
 *     PopEtGetNextEnergyTracker
 *     PopEtInternerLock
 *     PopEtProcessEnumSnapshotCallback
 *     PopFanReadFanNoiseInfo
 *     PopFanReportBootStartDevices
 *     PopFanSxEntry
 *     PopFanSxExit
 *     PopGetEnergyCounter
 *     PopGetPowerRequestListInfo
 *     PopIsDetailedSleepReliabilityDiagEnabled
 *     PopIsStateTransitionBlockingThread
 *     PopMeasureEnergyChange
 *     PopPowerAggregatorHandleModernStandbyIntent
 *     PopProcessorInformation
 *     PopQueryLastStateTransitionInfo
 *     PopSleepstudyCaptureResiliencyStatistics
 *     PopThermalSxEntry
 *     PopThermalSxExit
 *     PopThermalTelemetryWorker
 *     PopThermalTraceRundownEvents
 *     PopThermalUpdateTimerPolicy
 *     PopThermalZoneUpdateCoolingPolicy
 *     PopTransitionTelemetryOsState
 *     PoQueryPowerLimitAttributes
 *     PoQueryProcessEnergyTrackingState
 *     PoThermalCounterSetCallback
 *     PpmEventTraceControlCallback
 *     PpmIdleUpdateSystemLatencyLimit
 *     PpmQueryPlatformStateResidency
 *     PpmWmiGetAllData
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 __fastcall PopAcquireRwLockShared(volatile signed __int64 *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rbx
  signed __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire((__int64)a1, 0LL, 0LL);
  result = _InterlockedCompareExchange64(a1, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((signed __int64 *)a1, 0, v3, (__int64)a1);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  return result;
}
