/*
 * XREFs of HvlSetHardwareMbecAvailable
 * Callers:
 *     KiSetFeatureBits
 * Callees:
 *     <none>
 */

void HvlSetHardwareMbecAvailable()
{
  HvlpFlags |= 0x20000u;
}
