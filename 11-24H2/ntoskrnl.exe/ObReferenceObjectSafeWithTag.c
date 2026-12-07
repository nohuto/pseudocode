/*
 * XREFs of ObReferenceObjectSafeWithTag
 * Callers:
 *     AlpcpLookasidePacketCallbackRoutine
 *     ExGetNextProcess
 *     ExpGetNextCallback
 *     ExpGetNextProcessThread
 *     HalpDmaFindAdapterByDeviceId
 *     HalpDmaFindAdapterByDeviceObject
 *     IoNotifyQuotaState
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAbDeferredProcessingWorker
 *     KiAbProcessThreadLocks
 *     KiMonitorCacheErrata
 *     MiCapturePfnVm
 *     MiLocateSharedPageViews
 *     MiWakeZeroingThreads
 *     PopEtGetNextEnergyTracker
 *     PopPowerRequestNotifyUserSessionAttributed
 *     PsGetNextPartitionUnsafe
 *     PsGetNextProcess
 *     PsGetNextProcessEx
 *     PsGetNextProcessThread
 *     PsGetPreviousProcess
 *     PspAddProcessToWorkingSetChangeList
 *     PspEnforceLimitsProcessCallback
 *     PspExitLastThread
 *     PspGetNextChildJob
 *     PspGetNextJob
 *     PspGetNextJobProcess
 *     PspGetNextSyscallProviderProcess
 *     PspGetPreviousProcessThread
 *     PspJobCycleTimeNotificationDpcRoutine
 *     PspProcessQosChangeNotificationInsertList
 *     PspQueryProcessInterferenceCountCallback
 *     PspSelectSessionAttachProcess
 *     SepCleanupLUIDDeviceMapDirectory
 * Callees:
 *     ObpTraceObjectReferenceIfActive
 */

BOOLEAN ObReferenceObjectSafeWithTag(PVOID Object, ULONG Tag)
{
  volatile signed __int64 *v2; // r9
  signed __int64 v3; // rax
  signed __int64 v4; // rtt

  v2 = (volatile signed __int64 *)((char *)Object - 48);
  _m_prefetchw((char *)Object - 48);
  v3 = *((_QWORD *)Object - 6);
  while ( v3 )
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange64(v2, v3 + 1, v3);
    if ( v4 == v3 )
    {
      ObpTraceObjectReferenceIfActive((int)v2, 1LL, Tag);
      LOBYTE(v3) = 1;
      return v3;
    }
  }
  return v3;
}
