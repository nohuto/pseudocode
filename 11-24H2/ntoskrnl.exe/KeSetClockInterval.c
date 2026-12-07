/*
 * XREFs of KeSetClockInterval
 * Callers:
 *     KiSetVirtualHeteroClockIntervalRequest
 * Callees:
 *     KiSendClockInterruptToTargetProcessor
 *     KiSetClockInterval
 */

__int64 __fastcall KeSetClockInterval(unsigned int a1, char a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = KiSetClockInterval(a1, a2, a3);
  KiSendClockInterruptToTargetProcessor(KiClockTimerOwner);
  return v3;
}
