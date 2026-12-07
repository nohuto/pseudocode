/*
 * XREFs of PopPowerAggregatorDozeTimerArm
 * Callers:
 *     PopPowerAggregatorEvaluateDozeTimers
 * Callees:
 *     __security_check_cookie
 *     KeSetTimer2
 *     PopPowerAggregatorDiagTraceEvent
 *     PopPowerAggregatorDozeTimerDisarm
 */

__int64 __fastcall PopPowerAggregatorDozeTimerArm(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rdi
  int v8; // [rsp+20h] [rbp-58h] BYREF
  __int64 v9; // [rsp+28h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v11; // [rsp+40h] [rbp-38h]
  int v12; // [rsp+48h] [rbp-30h]
  int v13; // [rsp+4Ch] [rbp-2Ch]

  v6 = 200LL * a2;
  PopPowerAggregatorDozeTimerDisarm(a1, a2);
  _InterlockedExchange((volatile __int32 *)(v6 + a1 + 480), ((*(_DWORD *)(v6 + a1 + 480) & 0xFFFFFFFC) + 4) | 1);
  UserData.Reserved = 0;
  v13 = 0;
  UserData.Ptr = (ULONGLONG)&v8;
  v11 = &v9;
  v9 = a3;
  v8 = a2;
  UserData.Size = 4;
  v12 = 8;
  PopPowerAggregatorDiagTraceEvent(&POP_ETW_EVENT_POWER_AGGREGATOR_DOZE_TIMER_ARMED, 2u, &UserData);
  return KeSetTimer2(v6 + a1 + 344, a3, 0LL, 0LL);
}
