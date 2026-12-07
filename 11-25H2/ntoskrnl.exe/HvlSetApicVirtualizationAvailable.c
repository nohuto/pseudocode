/*
 * XREFs of HvlSetApicVirtualizationAvailable
 * Callers:
 *     KiSetFeatureBits
 * Callees:
 *     <none>
 */

void HvlSetApicVirtualizationAvailable()
{
  HvlpFlags |= 0x1000000u;
}
