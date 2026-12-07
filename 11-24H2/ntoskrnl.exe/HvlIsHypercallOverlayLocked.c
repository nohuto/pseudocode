/*
 * XREFs of HvlIsHypercallOverlayLocked
 * Callers:
 *     sub_140BFA610
 * Callees:
 *     <none>
 */

bool HvlIsHypercallOverlayLocked()
{
  return (HvlEnlightenments & 0x100000) != 0;
}
