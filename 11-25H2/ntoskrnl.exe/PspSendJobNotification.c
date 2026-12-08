/*
 * XREFs of PspSendJobNotification
 * Callers:
 *     PspAssociateCompletionPortCallback
 *     PspChangeJobMemoryUsageByProcess
 *     PspCompleteServerSiloShutdownDeferred
 *     PspEnforceLimitsJobPostCallback
 *     PspIncrementJobChainProcessCounts
 *     PspRemoveProcessFromJobChain
 *     PspSendProcessNotificationToJobChain
 *     PspValidateJobAssignmentProcessLimits
 *     PsReportProcessMemoryLimitViolation
 * Callees:
 *     IoSetIoCompletion
 */

NTSTATUS __fastcall PspSendJobNotification(_EJOB *a1, ULONG_PTR a2, void *a3, BOOLEAN a4)
{
  NTSTATUS result; // eax

  result = IoSetIoCompletion(a1->CompletionPort, a1->CompletionKey, a3, 0, a2, a4);
  if ( result >= 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)&a1->CompletionCount);
  }
  return result;
}
