/*
 * XREFs of PsTerminateServerSilo
 * Callers:
 *     ExpSystemErrorHandler2
 *     NtSetSystemPowerState
 *     PspCatchCriticalBreak
 *     PspInitializeServerSiloDeferred
 *     PsShutdownSystem
 * Callees:
 *     PsIsServerSilo
 *     PspTerminateAllProcessesInJobHierarchy
 */

void PsTerminateServerSilo(PESILO ServerSilo, NTSTATUS ExitStatus)
{
  int v2; // edx
  volatile signed __int32 *v3; // rcx

  if ( ServerSilo )
  {
    if ( PsIsServerSilo((__int64)ServerSilo, ExitStatus) )
    {
      PspTerminateAllProcessesInJobHierarchy(v3, v2, 0);
    }
  }
}
