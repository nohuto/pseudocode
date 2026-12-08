/*
 * XREFs of PspLockJobExclusive
 * Callers:
 *     NtQueryInformationJobObject
 *     PspConvertSiloToServerSilo
 *     PspCreateSilo
 *     PspEnforceLimitsJobPostCallback
 *     PspEvaluateAndNotifyEmptyJob
 *     PspGetNextJobProcess
 *     PspJobClose
 *     PspJobNotificationWorker
 *     PspLockRootJobFromProcess
 *     PspNotificationPacketCallback
 *     PspQuitNextJobProcess
 * Callees:
 *     ExAcquireResourceExclusiveLite
 */

BOOLEAN __fastcall PspLockJobExclusive(__int64 a1, struct _KTHREAD *a2)
{
  if ( a2 )
  {
    --a2->SpecialApcDisable;
  }
  return ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 56), 1u);
}
