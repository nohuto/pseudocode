/*
 * XREFs of PspSetVmProcessorHostProcessWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KeGenericProcessorCallback
 *     KeSetEvent
 */

LONG __fastcall PspSetVmProcessorHostProcessWorkerRoutine(PRKEVENT Event)
{
  KeGenericProcessorCallback(
    (struct _KAFFINITY_EX *)&KeActiveProcessors,
    (char (__fastcall *)(__int64, __int64))xHalTimerWatchdogStop,
    0LL,
    2);
  return KeSetEvent(Event, 0, 0);
}
