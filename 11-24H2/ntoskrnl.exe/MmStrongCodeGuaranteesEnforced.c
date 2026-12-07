/*
 * XREFs of MmStrongCodeGuaranteesEnforced
 * Callers:
 *     KeFreeInitializationCode
 *     KiVerifyXcpt15
 *     sub_140BFA610
 * Callees:
 *     <none>
 */

unsigned __int64 MmStrongCodeGuaranteesEnforced()
{
  return ((unsigned __int64)MiFlags >> 15) & 1;
}
