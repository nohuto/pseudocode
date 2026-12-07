/*
 * XREFs of KeQueryMaximumProcessorCount
 * Callers:
 *     <none>
 * Callees:
 *     KeQueryMaximumProcessorCountEx
 */

ULONG __noreturn KeQueryMaximumProcessorCount(void)
{
  return KeQueryMaximumProcessorCountEx(0);
}
