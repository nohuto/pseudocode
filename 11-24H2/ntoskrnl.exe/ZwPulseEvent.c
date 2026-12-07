/*
 * XREFs of ZwPulseEvent
 * Callers:
 *     DifZwPulseEventWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwPulseEvent(HANDLE EventHandle, PLONG PreviousState)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
