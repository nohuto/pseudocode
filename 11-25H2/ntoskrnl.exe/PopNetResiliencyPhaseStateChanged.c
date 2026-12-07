/*
 * XREFs of PopNetResiliencyPhaseStateChanged
 * Callers:
 *     PdcPoCurrentPdcPhase
 * Callees:
 *     KeCancelTimer2
 *     KeSetTimer2
 *     PopAcquirePolicyLock
 *     PopQueueWorkItem
 *     PopReleasePolicyLock
 */

void __fastcall PopNetResiliencyPhaseStateChanged(char a1)
{
  __int64 v2; // rdi
  __int64 v3; // r8

  PopAcquirePolicyLock();
  v2 = 0LL;
  if ( a1 )
  {
    PopNetResiliencyEngaged = 1;
    _InterlockedExchange(&PopNetGracePeriodState, 1);
    v3 = 10000000LL * (unsigned int)PopStandbyConnectivityGracePeriod;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart < (unsigned __int64)(qword_140E27E88 + v3) )
    {
      v2 = v3 + qword_140E27E88 - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    KeSetTimer2((__int64)&PopNetEvaluationTimer, -v2, 0LL, 0LL);
  }
  else
  {
    PopNetResiliencyEngaged = 0;
    KeCancelTimer2((__int64)&PopNetEvaluationTimer, 0LL);
    _InterlockedExchange(&PopNetGracePeriodState, 0);
    PopQueueWorkItem((__int64)&unk_140F089A8, DelayedWorkQueue);
  }
  PopReleasePolicyLock();
}
