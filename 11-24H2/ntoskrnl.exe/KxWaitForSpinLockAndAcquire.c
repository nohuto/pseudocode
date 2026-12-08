/*
 * XREFs of KxWaitForSpinLockAndAcquire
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
 *     KiAcquireSpinLockInstrumented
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
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KxWaitForSpinLockAndAcquire(struct _LIST_ENTRY *a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  do
  {
    if ( (++v2 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(v2);
    }
    else
    {
      _mm_pause();
    }
  }
  while ( a1->Flink || _interlockedbittestandset64((volatile signed __int32 *)a1, 0LL) );
  return v2;
}
