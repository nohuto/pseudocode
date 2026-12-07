/*
 * XREFs of ViKeIrqlLogAndTrimMemory
 * Callers:
 *     VerifierKeAcquireInStackQueuedSpinLockCommon
 *     VerifierKeAcquireInStackQueuedSpinLockRaiseToSynch
 *     VerifierKeAcquireQueuedSpinLock
 *     VerifierKeAcquireQueuedSpinLockRaiseToSynch
 *     VerifierKeAcquireSpinLockRaiseToDpc
 *     VerifierKeSynchronizeExecution
 *     VerifierKeTryToAcquireQueuedSpinLock
 *     VerifierKeTryToAcquireQueuedSpinLockRaiseToSynch
 *     VerifierPortKeAcquireSpinLockNoXdv
 *     ViKeAcquireSpinLockCommon
 * Callees:
 *     KeAreInterruptsEnabled
 *     MmVerifierTrimMemory
 *     VfKeIrqlLogRaise
 */

char *__fastcall ViKeIrqlLogAndTrimMemory(char a1, __int64 a2, __int64 a3, __int64 a4)
{
  char CurrentIrql; // di
  char *v6; // rsi

  if ( !ViIrqlTrimAndLog )
  {
    return 0LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  v6 = VfKeIrqlLogRaise(CurrentIrql, a1, a3, a4);
  if ( KeAreInterruptsEnabled() && (unsigned __int8)CurrentIrql < 2u && (unsigned __int8)a1 >= 2u )
  {
    if ( ViIrqlTrimAndLog )
    {
      MmVerifierTrimMemory((unsigned __int8)VfTrimControl);
    }
  }
  return v6;
}
