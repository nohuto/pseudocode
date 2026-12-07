/*
 * XREFs of HalIsHyperThreadingEnabled
 * Callers:
 *     KiSetFeatureBits
 * Callees:
 *     <none>
 */

char HalIsHyperThreadingEnabled()
{
  return HalpInterruptHyperThreading;
}
