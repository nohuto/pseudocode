/*
 * XREFs of KxTryToAcquireSpinLock
 * Callers:
 *     DifKeTryToAcquireSpinLockAtDpcLevelWrapper
 *     EtwpCovSampTryAcquireBufferLock
 *     EtwpGetCrimsonStackKey
 *     EtwpTraceStackKey
 *     HalpHandleMachineCheck
 *     HalpMceHandlerCore
 *     IvtHandleInterrupt
 *     KdPollBreakIn
 *     KeFreezeExecution
 *     KeTryToAcquireSpinLockAtDpcLevel
 *     KiProcessNMI
 *     KiRcuFlushCompleted
 *     KiRcuReportQuiescentState
 *     KiSrcuFlushCompleted
 *     KiSrcuReportQuiescent
 *     PopFxComponentRelationsCleanup
 *     PopFxDeviceRelationsCleanup
 * Callees:
 *     KiTryToAcquireSpinLockInstrumented
 */

char __fastcall KxTryToAcquireSpinLock(volatile signed __int32 *a1)
{
  char v1; // dl

  v1 = 0;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 && !PopHibernateInProgress )
  {
    return KiTryToAcquireSpinLockInstrumented(a1);
  }
  if ( !_interlockedbittestandset64(a1, 0LL) )
  {
    return 1;
  }
  _mm_pause();
  return v1;
}
