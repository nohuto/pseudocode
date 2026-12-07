/*
 * XREFs of KeQueryActiveProcessors
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

KAFFINITY KeQueryActiveProcessors(void)
{
  return KeActiveProcessors.Bitmap[0];
}
