/*
 * XREFs of PopPowerAggregatorSystemTransitionExitStateHandler
 * Callers:
 *     <none>
 * Callees:
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     PopAcquireRwLockExclusive
 *     PopCheckForWork
 *     PopGetPolicyWorker
 *     PopPowerAggregatorSetCurrentState
 *     PopReleaseRwLock
 *     PopSleepstudyStartNextSession
 *     PopSuspendResumePdc
 */

__int64 __fastcall PopPowerAggregatorSystemTransitionExitStateHandler(_KEVENT *a1)
{
  _OWORD v3[2]; // [rsp+30h] [rbp-28h] BYREF

  KeResetEvent(a1 + 11);
  memset(v3, 0, sizeof(v3));
  LODWORD(v3[0]) = 3;
  PopPowerAggregatorSetCurrentState((__int64)a1, (__int64)v3);
  PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
  PopSleepstudyStartNextSession(1, 0x14u);
  if ( PopIdleScanInterval )
  {
    KeResetEvent(&PopIdleLoopExecuted);
    PopGetPolicyWorker(128);
    PopCheckForWork();
    KeWaitForSingleObject(&PopIdleLoopExecuted, Executive, 0, 0, 0LL);
  }
  PopSuspendResumePdc(2LL);
  PopSuspendResumePdc(3LL);
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  return 0LL;
}
