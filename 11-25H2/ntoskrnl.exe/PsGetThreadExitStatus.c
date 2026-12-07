/*
 * XREFs of PsGetThreadExitStatus
 * Callers:
 *     MiInjectThreadForHotPatch
 *     NtQueryInformationThread
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 */

NTSTATUS __stdcall PsGetThreadExitStatus(PETHREAD Thread)
{
  _EX_RUNDOWN_REF *p_WaitStatus; // rdi

  p_WaitStatus = (_EX_RUNDOWN_REF *)&Thread[1].WaitStatus;
  if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&Thread[1].WaitStatus) )
  {
    return Thread[1].Timer.DueTime.LowPart;
  }
  ExReleaseRundownProtection_0(p_WaitStatus);
  return STATUS_PENDING;
}
