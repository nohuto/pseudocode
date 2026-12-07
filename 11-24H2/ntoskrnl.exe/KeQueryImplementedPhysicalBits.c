/*
 * XREFs of KeQueryImplementedPhysicalBits
 * Callers:
 *     KeQueryKvaShadowInformation
 * Callees:
 *     <none>
 */

__int64 KeQueryImplementedPhysicalBits()
{
  return (unsigned int)SpcImplementedPhysicalBits;
}
