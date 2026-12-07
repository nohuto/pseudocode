/*
 * XREFs of FsRtlAcquirePushLockExclusive
 * Callers:
 *     FsRtlInsertPerStreamContext
 *     FsRtlRemovePerStreamContext
 *     FsRtlTeardownPerStreamContexts
 *     PfFileInfoNotify
 *     PfpParametersWatcher
 *     PfpPartitionAccessTraceLockAcquire
 *     PfpPrefetchSharedCleanup
 *     PfpPrefetchSharedStart
 *     PfProcessExitNotification
 *     PfpRpCHashAddEntries
 *     PfpRpCHashDeleteEntries
 *     PfpRpCHashEmpty
 *     PfpRpCHashGrow
 *     PfpRpFileKeyUpdate
 *     PfpRpShutdown
 *     PfSnSetAltPrefetchParam
 *     PfTAccessTracingCleanup
 *     PfTAccessTracingStart
 *     PfTSetTracingPriority
 *     VmCleanProcessAddressSpace
 *     VmCreateMemoryRange
 *     VmDeleteMemoryRange
 *     VmMergeMemoryRanges
 *     VmpPauseResumeNotify
 *     VmpUnpinMemoryRange
 *     VmSplitMemoryRange
 *     VmUpdateCommitMemoryRange
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall FsRtlAcquirePushLockExclusive(unsigned __int64 *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  char *result; // rax
  char *v4; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (char *)KeAbPreAcquire((__int64)a1, 0LL, 0LL);
  v4 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)a1, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(a1, result, (__int64)a1);
  }
  if ( v4 )
  {
    v4[10] = 1;
  }
  return result;
}
