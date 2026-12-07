/*
 * XREFs of KiResetClockInterval
 * Callers:
 *     KiSetVirtualHeteroClockIntervalRequest
 * Callees:
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetClockTimerKTimerDeadlines
 *     KiSetNextClockTickDueTime
 *     PoTraceSystemTimerResolutionKernel
 *     RtlGetInterruptTimePrecise
 *     RtlRbRemoveNode
 */

__int64 __fastcall KiResetClockInterval(PRTL_BALANCED_NODE Node)
{
  int Right; // edx
  ULONGLONG InterruptTimePrecise; // rdi
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  RtlRbRemoveNode(&KiClockIntervalRequests, Node);
  Right = (int)Node[1].Right;
  InterruptTimePrecise = 0LL;
  LOBYTE(Node[1].Children[0]) = 0;
  if ( Right )
  {
    PoTraceSystemTimerResolutionKernel(0, Right, 1);
  }
  if ( !KiClockTimerPerCpuTickScheduling )
  {
    return KiSetClockIntervalToMinimumRequested();
  }
  if ( KiClockTimerReducePreciseTimeQueries )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  KiSetClockTimerKTimerDeadlines((__int64)KeGetCurrentPrcb(), InterruptTimePrecise, 0);
  return KiSetNextClockTickDueTime(InterruptTimePrecise, 1);
}
