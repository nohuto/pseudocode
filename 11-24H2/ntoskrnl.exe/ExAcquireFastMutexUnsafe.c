/*
 * XREFs of ExAcquireFastMutexUnsafe
 * Callers:
 *     CmNotifyRunDown
 *     CmpNotifyTriggerCheck
 *     CmpPostNotify
 *     DifExAcquireFastMutexUnsafeWrapper
 *     DifKeAcquireGuardedMutexUnsafeWrapper
 *     ExEnterCriticalRegionAndAcquireFastMutexUnsafe
 *     ExpGetFirmwareEnvironmentVariable
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     ExpSetFirmwareEnvironmentVariable
 *     FsRtlCancelNotify
 *     FsRtlCheckOplockEx2
 *     FsRtlCheckOplockForFsFilterCallback
 *     FsRtlCheckUpperOplock
 *     FsRtlNotifyCleanup
 *     FsRtlNotifyCleanupAll
 *     FsRtlNotifyFilterChangeDirectory
 *     FsRtlNotifyFilterChangeDirectoryLite
 *     FsRtlNotifyFilterReportChange
 *     FsRtlNotifyFilterReportChangeLiteEx
 *     FsRtlOplockBreakH2
 *     FsRtlOplockBreakToNoneEx
 *     FsRtlOplockGetAnyBreakOwnerProcess
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpOpBatchBreakClosePending
 *     FsRtlpOplockAckTimeoutWorker
 *     FsRtlpOplockBreakNotify
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpOplockStoreKeyForDeleteOperation
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlUninitializeOplock
 *     KeAcquireGuardedMutexUnsafe
 *     KeInitSystem
 *     KeStartDynamicProcessor
 *     LOCK_CM_RM_LIST
 *     LOCK_TRANSACTION_LIST
 *     NtDeleteBootEntry
 *     NtDeleteDriverEntry
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtEnumerateSystemEnvironmentValuesEx
 *     NtGetEnvironmentVariableEx
 *     NtNotifyChangeMultipleKeys
 *     NtQueryBootEntryOrder
 *     NtQueryBootOptions
 *     NtQueryDriverEntryOrder
 *     NtQueryEnvironmentVariableInfoEx
 *     NtQuerySystemEnvironmentValue
 *     NtQuerySystemEnvironmentValueEx
 *     NtSetBootEntryOrder
 *     NtSetBootOptions
 *     NtSetDriverEntryOrder
 *     NtSetSystemEnvironmentValue
 *     SepNotifyFileSystems
 *     SeRegisterLogonSessionTerminatedRoutine
 *     SeRegisterLogonSessionTerminatedRoutineEx
 *     SeUnregisterLogonSessionTerminatedRoutine
 *     SeUnregisterLogonSessionTerminatedRoutineEx
 * Callees:
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForSingleObject
 */

void __stdcall ExAcquireFastMutexUnsafe(PFAST_MUTEX FastMutex)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 *v5; // rsi
  _KLOCK_ENTRY *v6; // rdi
  int v7; // r15d
  int i; // r14d
  signed __int32 Count; // eax
  signed __int32 v10; // ett
  signed __int32 v11; // ett

  CurrentThread = KeGetCurrentThread();
  v3 = KeAbPreAcquire((__int64)FastMutex, 0LL);
  v5 = v3;
  if ( !_interlockedbittestandreset(&FastMutex->Count, 0) )
  {
    ++FastMutex->Contention;
    v6 = (_KLOCK_ENTRY *)v3;
    v7 = 1;
    for ( i = 4; ; i = 2 )
    {
      Count = FastMutex->Count;
      do
      {
        while ( (Count & 1) != 0 )
        {
          v11 = Count;
          Count = _InterlockedCompareExchange(&FastMutex->Count, v7 ^ Count, Count);
          if ( v11 == Count )
          {
            goto LABEL_11;
          }
        }
        v10 = Count;
        Count = _InterlockedCompareExchange(&FastMutex->Count, i + Count, Count);
      }
      while ( v10 != Count );
      if ( v6 )
      {
        KeAbPreWait((char *)v6, v4);
      }
      KeWaitForSingleObject(&FastMutex->Event, WrFastMutex, 0, 0, 0LL);
      _m_prefetchw(FastMutex);
      v7 = 3;
      if ( v6 )
      {
        v6 = (_KLOCK_ENTRY *)KeAbPreAcquire((__int64)FastMutex, v6);
      }
    }
  }
LABEL_11:
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  FastMutex->Owner = CurrentThread;
}
