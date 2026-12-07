/*
 * XREFs of ZwQueryAuxiliaryCounterFrequency
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryAuxiliaryCounterFrequency(PULONG64 AuxiliaryCounterFrequency)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
