/*
 * XREFs of ZwGetCurrentProcessorNumberEx
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

ULONG ZwGetCurrentProcessorNumberEx(PPROCESSOR_NUMBER ProcessorNumber)
{
  ULONG result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
