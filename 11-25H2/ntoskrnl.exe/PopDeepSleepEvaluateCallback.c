/*
 * XREFs of PopDeepSleepEvaluateCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PoFxSendSystemLatencyUpdate
 *     PopDiagTraceIdleResiliencyEnd
 *     PopDiagTraceIdleResiliencyStart
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

void PopDeepSleepEvaluateCallback()
{
  KIRQL v0; // al
  KIRQL v1; // di
  __int64 v2; // rcx
  BOOL v3; // r9d
  bool v4; // bl
  __int64 v5; // rdx
  int v6; // r8d

  while ( 1 )
  {
    v0 = KeAcquireSpinLockRaiseToDpc(&PopDeepSleepDisengageReasonLock);
    v1 = v0;
    LOBYTE(v2) = PopDeepSleepIsEngaged;
    v3 = PopDeepSleepEnforced != 0;
    v4 = PopDeepSleepDisengageReasonMask == 0;
    if ( PopDeepSleepIsEngaged == (PopDeepSleepDisengageReasonMask == 0) )
    {
      break;
    }
    if ( PopDeepSleepDisengageReasonMask )
    {
      PopDiagTraceIdleResiliencyEnd(v2, v3 + 2);
    }
    else
    {
      PopDiagTraceIdleResiliencyStart(v2, v3 + 2, 0x1E / KeMaximumIncrement + 1);
    }
    PopDeepSleepIsEngaged = v4;
    KeReleaseSpinLock(&PopDeepSleepDisengageReasonLock, v1);
    PpmAcquireLock(&PopFxSystemLatencyLock, v5, v6);
    PoFxSendSystemLatencyUpdate();
    PpmReleaseLock((__int64 *)&PopFxSystemLatencyLock);
  }
  PopDeepSleepEvaluateWorkItemQueued = 0;
  KeReleaseSpinLock(&PopDeepSleepDisengageReasonLock, v0);
}
