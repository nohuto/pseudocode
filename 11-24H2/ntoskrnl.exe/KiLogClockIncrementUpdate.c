/*
 * XREFs of KiLogClockIncrementUpdate
 * Callers:
 *     KePrepareClockTimerForPlatformIdle
 *     KiRestoreClockTickRate
 * Callees:
 *     KeQueryPerformanceCounter
 */

char __fastcall KiLogClockIncrementUpdate(struct _KPRCB *a1, __int64 a2, int a3, int a4, char a5)
{
  __int64 ClockIncrementTraceIndex; // rbx
  char result; // al

  ClockIncrementTraceIndex = a1->ClockTimerState.ClockIncrementTraceIndex;
  a1->ClockTimerState.ClockIncrementTraceIndex = ((unsigned __int8)a1->ClockTimerState.ClockIncrementTraceIndex + 1) & 0xF;
  a1->ClockTimerState.ClockIncrementTraces[ClockIncrementTraceIndex].ActualIncrement = a4;
  a1->ClockTimerState.ClockIncrementTraces[ClockIncrementTraceIndex].RequestedIncrement = a3;
  a1->ClockTimerState.ClockIncrementTraces[ClockIncrementTraceIndex].InterruptTime = a2;
  a1->ClockTimerState.ClockIncrementTraces[ClockIncrementTraceIndex].PerformanceCounter = KeQueryPerformanceCounter(0LL).QuadPart;
  result = a5;
  a1->ClockTimerState.ClockIncrementTraces[ClockIncrementTraceIndex].OneShot = a5;
  return result;
}
