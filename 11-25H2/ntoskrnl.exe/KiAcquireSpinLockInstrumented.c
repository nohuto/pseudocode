/*
 * XREFs of KiAcquireSpinLockInstrumented
 * Callers:
 *     BgpFwAcquireLock
 *     EtwpApcPoolThunk
 *     EtwpLockBufferList
 *     EtwpTraceStackKey
 *     ExGenRandom
 *     ExpCancelTimer
 *     ExpSetTimerObject
 *     ExpUpdateTimerResolution
 *     HalpPCIAcquireConfigSpaceLock
 *     HalpPCIConfig
 *     IopCancelIrpsInFileObjectList
 *     IopDequeueIrpFromThread
 *     IopFreeWaitCompletionPacket
 *     IopQueueThreadIrp
 *     IopSetLockOperationProcess
 *     IoRemoveIoCompletion
 *     KeAcquireInterruptSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetTimer2
 *     KeSynchronizeExecution
 *     KiAcquireTimer2CollectionLockIfInserted
 *     KiCallInterruptServiceRoutine
 *     KiExecuteAllDpcs
 *     KiInsertQueueDpc
 *     KiTimer2Expiration
 *     KxAcquireSpinLock
 *     PfSnActiveTraceGetNext
 *     PopFxActivateComponentDependents
 *     PpmUpdatePerformanceFeedback
 *     PsGetJobProperty
 *     PsGetThreadProperty
 * Callees:
 *     KxWaitForSpinLockAndAcquire
 *     PerfLogSpinLockAcquire
 */

void __fastcall KiAcquireSpinLockInstrumented(volatile signed __int32 *a1)
{
  struct _KPRCB *CurrentPrcb; // rbx
  int InterruptCount; // esi
  int v4; // r14d
  int v5; // r9d
  char v6; // bp
  int v7; // eax
  unsigned __int64 v8; // rax
  __int64 v9; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  InterruptCount = 0;
  v4 = 0;
  v5 = 0;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    v8 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v4 = v8;
  }
  ++CurrentPrcb->SynchCounters.SpinLockAcquireCount;
  if ( _interlockedbittestandset64(a1, 0LL) )
  {
    v7 = KxWaitForSpinLockAndAcquire(a1);
    ++CurrentPrcb->SynchCounters.SpinLockContentionCount;
    v5 = v7;
    CurrentPrcb->SynchCounters.SpinLockSpinCount += v7;
  }
  if ( v6 )
  {
    v9 = __rdtsc();
    PerfLogSpinLockAcquire((__int64)a1, v9, v9 - v4, v5, InterruptCount, 0);
  }
}
