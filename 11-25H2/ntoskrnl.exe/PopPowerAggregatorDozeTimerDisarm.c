/*
 * XREFs of PopPowerAggregatorDozeTimerDisarm
 * Callers:
 *     PopPowerAggregatorDozeTimerArm
 *     PopPowerAggregatorEvaluateDozeTimers
 * Callees:
 *     KeCancelTimer2
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PopPowerAggregatorDiagTraceDozeTimerDisarmed
 */

char __fastcall PopPowerAggregatorDozeTimerDisarm(__int64 a1, int a2)
{
  __int64 v3; // r8
  __int32 v4; // eax
  __int64 v5; // rbx
  unsigned __int8 v6; // al
  _KEVENT *v7; // rcx

  v3 = 200LL * a2;
  v4 = _InterlockedExchange((volatile __int32 *)(v3 + a1 + 480), (*(_DWORD *)(v3 + a1 + 480) & 0xFFFFFFFC) + 4) & 3;
  if ( v4 != 1 )
  {
    if ( v4 != 2 )
    {
      return PopPowerAggregatorDiagTraceDozeTimerDisarmed(a2);
    }
    v7 = (_KEVENT *)(v3 + a1 + 488);
LABEL_6:
    KeSetEvent(v7, 0, 0);
    return PopPowerAggregatorDiagTraceDozeTimerDisarmed(a2);
  }
  v5 = v3 + a1;
  v6 = KeCancelTimer2(v3 + a1 + 344, 0LL);
  v7 = (_KEVENT *)(v5 + 488);
  if ( v6 )
  {
    goto LABEL_6;
  }
  KeWaitForSingleObject(v7, Executive, 0, 0, 0LL);
  return PopPowerAggregatorDiagTraceDozeTimerDisarmed(a2);
}
