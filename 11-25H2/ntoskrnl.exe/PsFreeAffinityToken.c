/*
 * XREFs of PsFreeAffinityToken
 * Callers:
 *     MiCombineAllPhysicalMemory
 * Callees:
 *     ExFreePoolWithTag
 */

void PsFreeAffinityToken(PAFFINITY_TOKEN AffinityToken)
{
  ExFreePoolWithTag(AffinityToken, 'tasP');
}
