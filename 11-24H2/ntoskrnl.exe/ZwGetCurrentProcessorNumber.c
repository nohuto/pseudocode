/*
 * XREFs of ZwGetCurrentProcessorNumber
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

ULONG ZwGetCurrentProcessorNumber(void)
{
  ULONG result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
