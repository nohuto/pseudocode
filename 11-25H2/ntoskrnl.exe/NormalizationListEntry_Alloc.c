/*
 * XREFs of NormalizationListEntry_Alloc
 * Callers:
 *     RtlpGetNormalization
 * Callees:
 *     ExAllocatePool2
 */

PVOID NormalizationListEntry_Alloc()
{
  return ExAllocatePool2(POOL_FLAG_PAGED, 0x90uLL, 'EloN');
}
