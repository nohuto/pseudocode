/*
 * XREFs of KiComputeDispatchInterruptCostDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KeQueryPerformanceCounter
 *     KeSetEvent
 */

LONG __fastcall KiComputeDispatchInterruptCostDpcRoutine(__int64 a1, __int64 a2)
{
  *(LARGE_INTEGER *)(a2 + 72) = KeQueryPerformanceCounter(0LL);
  return KeSetEvent((PRKEVENT)(a2 + 80), 0, 0);
}
