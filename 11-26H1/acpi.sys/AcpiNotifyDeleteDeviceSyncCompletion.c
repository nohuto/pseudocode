/*
 * XREFs of AcpiNotifyDeleteDeviceSyncCompletion
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall AcpiNotifyDeleteDeviceSyncCompletion(_KEVENT *a1)
{
  return KeSetEvent(a1, 0, 0);
}
