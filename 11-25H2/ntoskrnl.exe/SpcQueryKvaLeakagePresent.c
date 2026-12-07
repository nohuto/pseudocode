/*
 * XREFs of SpcQueryKvaLeakagePresent
 * Callers:
 *     KeQueryKvaShadowInformation
 *     KiEnableKvaShadowing
 * Callees:
 *     <none>
 */

__int64 SpcQueryKvaLeakagePresent()
{
  return (unsigned int)SpcKvaLeakage;
}
