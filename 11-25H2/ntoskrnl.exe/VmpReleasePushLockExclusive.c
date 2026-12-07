/*
 * XREFs of VmpReleasePushLockExclusive
 * Callers:
 *     PfFileInfoNotify
 *     PfpParametersWatcher
 *     PfpPartitionAccessTraceLockRelease
 *     PfpPrefetchSharedCleanup
 *     PfpPrefetchSharedStart
 *     PfProcessExitNotification
 *     PfpRpCHashAddEntries
 *     PfpRpCHashDeleteEntries
 *     PfpRpCHashEmpty
 *     PfpRpCHashGrow
 *     PfpRpShutdown
 *     PfSnSetAltPrefetchParam
 *     PfTAccessTracingCleanup
 *     PfTAccessTracingStart
 *     PfTSetTracingPriority
 *     VmCleanProcessAddressSpace
 *     VmCreateMemoryRange
 *     VmDeleteMemoryRange
 *     VmMergeMemoryRanges
 *     VmPinMemoryRange
 *     VmpPauseResumeNotify
 *     VmSplitMemoryRange
 *     VmUnpinMemoryRange
 *     VmUpdateCommitMemoryRange
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void __fastcall VmpReleasePushLockExclusive(volatile signed __int64 *BugCheckParameter2)
{
  if ( (_InterlockedExchangeAdd64(BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  KeLeaveCriticalRegion();
}
