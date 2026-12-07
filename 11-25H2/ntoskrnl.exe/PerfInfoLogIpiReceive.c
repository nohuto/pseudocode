/*
 * XREFs of PerfInfoLogIpiReceive
 * Callers:
 *     KiIpiProcessRequests
 * Callees:
 *     EtwTraceTimedEvent
 */

void __fastcall PerfInfoLogIpiReceive(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF
  int v4; // [rsp+38h] [rbp-10h]

  v4 = a2;
  v3 = a3;
  EtwTraceTimedEvent(3953, 0x40400000u, (__int64)&v3, 12, 5245442, a1);
}
