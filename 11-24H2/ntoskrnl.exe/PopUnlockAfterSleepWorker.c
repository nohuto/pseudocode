/*
 * XREFs of PopUnlockAfterSleepWorker
 * Callers:
 *     <none>
 * Callees:
 *     CmSetLazyFlushState
 *     ExNotifyCallback
 *     ExSwapinWorkerThreads
 *     MmUnlockPagableImageSection
 *     PoDelistPowerStateTransitionBlocker
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopAdjustHiberFile
 *     PopClearHibernateDiagnosticInfo
 *     PopClearShutdownMarker
 *     PopClearSleepMarker
 *     PopClearSystemShutdownMarker
 *     PopClearSystemSleepCheckpoint
 *     PopClearTransitionCheckpoints
 *     PopFreeHiberContext
 *     PopPushPowerStateTransitionRecordWithCallback
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopReleaseTransitionLock
 *     PopRunNormalIrpWorkers
 */

void PopUnlockAfterSleepWorker()
{
  const UNICODE_STRING *v0; // rcx
  __int64 v1; // rcx

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopUnlockAfterSleepLock);
  qword_140F0CAB8 = (__int64)KeGetCurrentThread();
  if ( PopWaitingForTransitionLock
    && (int)PopPushPowerStateTransitionRecordWithCallback(
              (__int64)KeGetCurrentThread()->ApcState.Process,
              qword_140F0CAB8,
              0LL,
              0,
              0LL) < 0 )
  {
    PopWaitingForTransitionLock = 0;
  }
  PopReleaseRwLock((UNICODE_STRING *)&PopUnlockAfterSleepLock);
  CmSetLazyFlushState(1);
  ExSwapinWorkerThreads(1u);
  ExNotifyCallback(ExCbPowerState, (PVOID)3, (PVOID)1);
  PopRunNormalIrpWorkers();
  MmUnlockPagableImageSection(ExPageLockHandle);
  PopClearTransitionCheckpoints();
  PopClearSleepMarker();
  PopClearSystemSleepCheckpoint(0);
  PopClearShutdownMarker();
  PopClearSystemShutdownMarker();
  PopFreeHiberContext(v0);
  PopAcquirePolicyLock();
  if ( byte_140F0D308 )
  {
    PopAdjustHiberFile(v1);
  }
  PopClearHibernateDiagnosticInfo();
  PopReleasePolicyLock();
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopUnlockAfterSleepLock);
  qword_140F0CAB8 = 0LL;
  if ( PopWaitingForTransitionLock )
  {
    PoDelistPowerStateTransitionBlocker();
  }
  PopReleaseRwLock((UNICODE_STRING *)&PopUnlockAfterSleepLock);
  PopReleaseTransitionLock(1);
}
