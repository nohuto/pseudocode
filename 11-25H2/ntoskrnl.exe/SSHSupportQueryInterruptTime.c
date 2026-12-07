/*
 * XREFs of SSHSupportQueryInterruptTime
 * Callers:
 *     SleepstudyHelperBuildBlocker
 *     SshpSessionManagerInterruptTimeToSystemTime
 *     SshpTracingRundownCollectionState
 *     SshpTracingWriteCollectionStateChange
 * Callees:
 *     <none>
 */

__int64 SSHSupportQueryInterruptTime()
{
  return *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
}
