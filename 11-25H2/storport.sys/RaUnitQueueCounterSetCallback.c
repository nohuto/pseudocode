/*
 * XREFs of RaUnitQueueCounterSetCallback
 * Callers:
 *     <none>
 * Callees:
 *     RaUnitSendInstanceCounters
 */

__int64 __fastcall RaUnitQueueCounterSetCallback(int a1, __int64 a2)
{
  char v3; // [rsp+30h] [rbp-8h]
  __int64 v4; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  return RaUnitSendInstanceCounters(
           a1,
           a2,
           (__int64)&v4,
           8u,
           (void (__fastcall *)(__int64, __int64, _QWORD, char *))&StorpTelemetryGetUnitQueueCounters,
           (void (__fastcall *)(_QWORD, UNICODE_STRING *, _QWORD, __int64))SpPerfAddUnitQueueCounterSet,
           v3);
}
