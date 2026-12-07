/*
 * XREFs of HalpScanForProfilingCorruption
 * Callers:
 *     HalpTimerClockInterrupt
 *     HalpTimerClockIpiRoutine
 *     KiCallInterruptServiceRoutine
 * Callees:
 *     HalpScanForProfilingCorruptionInternal
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall HalpScanForProfilingCorruption(unsigned int a1)
{
  __int64 QuadPart; // rbx

  QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
  HalpScanForProfilingCorruptionInternal(0, a1, QuadPart);
  HalpScanForProfilingCorruptionInternal(1, a1, QuadPart);
  HalpScanForProfilingCorruptionInternal(100, a1, QuadPart);
  return HalpScanForProfilingCorruptionInternal(101, a1, QuadPart);
}
