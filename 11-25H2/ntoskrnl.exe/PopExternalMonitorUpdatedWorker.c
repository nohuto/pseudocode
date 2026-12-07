/*
 * XREFs of PopExternalMonitorUpdatedWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopAcquirePolicyLock
 *     PopEvaluateInputSuppressionAction
 *     PopOkayToQueueNextWorkItem
 *     PopReleasePolicyLock
 *     SSHSupportIsPlatformAoAc
 */

void PopExternalMonitorUpdatedWorker()
{
  char v0; // bl
  __int64 v1; // rcx

  PopAcquirePolicyLock();
  do
  {
    v0 = PopConsoleExternalDisplayConnected;
    PopReleasePolicyLock();
    if ( qword_140E679C8 )
    {
      LOBYTE(v1) = v0;
      guard_dispatch_icall_no_overrides(v1);
    }
    if ( SSHSupportIsPlatformAoAc() )
    {
      PopEvaluateInputSuppressionAction();
    }
    PopAcquirePolicyLock();
  }
  while ( v0 != PopConsoleExternalDisplayConnected );
  PopOkayToQueueNextWorkItem((__int64)&PopExternalMonitorUpdatedWorkItem);
  PopReleasePolicyLock();
}
