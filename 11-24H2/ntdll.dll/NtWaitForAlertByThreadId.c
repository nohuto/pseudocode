/*
 * XREFs of NtWaitForAlertByThreadId
 * Callers:
 *     RtlDeleteTimerQueueEx
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpAcquireSRWLockSharedContended
 *     RtlpRunOnceWaitForInit
 *     RtlpWaitOnAddress
 *     RtlpWaitOnAddressRemoveWaitBlock
 *     RtlpWaitOnAddressWithTimeout
 *     RtlpWaitOnCriticalSection
 *     RtlSleepConditionVariableCS
 *     RtlSleepConditionVariableSRW
 *     RtlWaitOnAddress
 *     TppBarrierAdjust
 *     TppCancelTimer
 *     TppWaitCompletion
 *     TpSetTimerEx
 * Callees:
 *     <none>
 */

NTSTATUS NtWaitForAlertByThreadId(PVOID Address, PLARGE_INTEGER Timeout)
{
  NTSTATUS result; // eax

  result = 484;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
