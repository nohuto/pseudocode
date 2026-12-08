/*
 * XREFs of PopPowerAggregatorSystemTransitionEnterStateHandler
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     PopAcquireRwLockExclusive
 *     PopGetMonitorReasonFromPowerEventId
 *     PopPowerAggregatorSetCurrentState
 *     PopPowerRequestRevokeRequestsForSleep
 *     PopReleaseRwLock
 *     PopSleepstudyStartNextSession
 *     PopSuspendResumePdc
 */

__int64 __fastcall PopPowerAggregatorSystemTransitionEnterStateHandler(__int64 a1)
{
  __int64 MonitorReasonFromPowerEventId; // rax
  unsigned int v3; // ebx
  _OWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 56) != 5 )
  {
    MonitorReasonFromPowerEventId = PopGetMonitorReasonFromPowerEventId(*(_DWORD *)(a1 + 60));
    memset(v5, 0, sizeof(v5));
    v3 = MonitorReasonFromPowerEventId & 0xFFFFFF;
    LODWORD(v5[0]) = 5;
    PopPowerAggregatorSetCurrentState(a1, (__int64)v5);
    PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
    PopSuspendResumePdc(1LL);
    PopPowerRequestRevokeRequestsForSleep();
    KeSetEvent((PRKEVENT)(a1 + 264), 0, 0);
    PopSleepstudyStartNextSession(3, v3);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  }
  return 0LL;
}
