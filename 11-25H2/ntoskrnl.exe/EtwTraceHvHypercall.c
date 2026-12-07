/*
 * XREFs of EtwTraceHvHypercall
 * Callers:
 *     HvcallInitiateHypercall
 *     HvlSendSyntheticClusterIpi
 *     HvlUpdatePerformanceStateCountersForLp
 * Callees:
 *     EtwTraceTimedEvent
 */

void __fastcall EtwTraceHvHypercall(__int64 a1, int a2, char a3, char a4)
{
  int v4; // [rsp+30h] [rbp-18h] BYREF
  char v5; // [rsp+34h] [rbp-14h]
  char v6; // [rsp+35h] [rbp-13h]
  __int16 v7; // [rsp+36h] [rbp-12h]

  v7 = 0;
  v4 = a2;
  v5 = a3;
  v6 = a4;
  EtwTraceTimedEvent(3954, 0xA0000010, (__int64)&v4, 8, 5246466, a1);
}
