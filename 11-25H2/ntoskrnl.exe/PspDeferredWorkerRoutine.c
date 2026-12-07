/*
 * XREFs of PspDeferredWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeSetEvent
 */

LONG __fastcall PspDeferredWorkerRoutine(PRKEVENT Event)
{
  LODWORD(Event[1].Header.WaitListHead.Blink) = guard_dispatch_icall_no_overrides((__int64)Event[1].Header.WaitListHead.Flink);
  return KeSetEvent(Event, 1, 0);
}
