/*
 * XREFs of ZwSetLowEventPair
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetLowEventPair(HANDLE EventPairHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
