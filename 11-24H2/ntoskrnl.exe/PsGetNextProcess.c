/*
 * XREFs of PsGetNextProcess
 * Callers:
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     DbgkpCloseObject
 *     EtwpCoverageSamplerStop
 *     EtwpLogMemInfoWs
 *     EtwQueryPerformanceTraceInformation
 *     ExpDebuggerWorker
 *     IopLiveDumpAllocAndInitProcessFilters
 *     IopQueryProcessIdsUsingFile
 *     KeTraceHgsPlusRundown
 *     KeTraceSchedulingGroupRundown
 *     KeTraceThreadAffinityRundown
 *     MiEmptyAccessLogs
 *     MiHotPatchAllProcesses
 *     MiLogHotPatchRundown
 *     MiReferenceNonPagedMemoryProcessList
 *     NtGetNextProcess
 *     PfpPrivSourceEnum
 *     PfpRpControlRequestReset
 *     PnpHandleEnumerateHandlesAgainstDeviceObject
 *     PopEtInit
 *     PsEnumProcesses
 *     PspProcessRundownWorker
 *     PsShutdownSystem
 *     PsUpdateActiveProcessAffinity
 *     PsWaitForAllProcesses
 *     VmpTracingEnabledCallback
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

__int64 *__fastcall PsGetNextProcess(_QWORD *Object)
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 v3; // rbp
  __int64 *v4; // rdi
  int v5; // r15d
  __int64 *v6; // rbx
  __int64 *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  bool v12; // zf

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0;
  --CurrentThread->SpecialApcDisable;
  v6 = KeAbPreAcquire((__int64)&PspActiveProcessLock, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspActiveProcessLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&PspActiveProcessLock, 0, v6, (__int64)&PspActiveProcessLock);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  if ( Object )
  {
    v7 = (__int64 *)Object[59];
  }
  else
  {
    v7 = (__int64 *)PsActiveProcessHead;
  }
  while ( v7 != &PsActiveProcessHead )
  {
    v4 = v7 - 59;
    if ( ObReferenceObjectSafeWithTag(v7 - 59, 'nEsP') )
    {
      v5 = 1;
      break;
    }
    v7 = (__int64 *)*v7;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspActiveProcessLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PspActiveProcessLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspActiveProcessLock);
  v12 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v12 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v9, v8, v10, v11);
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'nEsP');
  }
  if ( v5 )
  {
    return v4;
  }
  return (__int64 *)v3;
}
