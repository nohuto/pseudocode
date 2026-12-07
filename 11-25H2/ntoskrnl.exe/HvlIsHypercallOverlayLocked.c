/*
 * XREFs of HvlIsHypercallOverlayLocked
 * Callers:
 *     sub_140BF6610
 * Callees:
 *     <none>
 */

bool HvlIsHypercallOverlayLocked()
{
  return (HvlEnlightenments & 0x100000) != 0;
}
