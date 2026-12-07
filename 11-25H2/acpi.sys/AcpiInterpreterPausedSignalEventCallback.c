/*
 * XREFs of AcpiInterpreterPausedSignalEventCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall AcpiInterpreterPausedSignalEventCallback(_KEVENT *a1)
{
  return KeSetEvent(a1, 0, 0);
}
