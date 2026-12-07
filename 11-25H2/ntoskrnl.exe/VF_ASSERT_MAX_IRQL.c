/*
 * XREFs of VF_ASSERT_MAX_IRQL
 * Callers:
 *     VfFlushAdapterBuffers
 *     VfFlushAdapterBuffersEx
 *     VfFreeCommonBuffer
 *     VfGetScatterGatherListEx
 *     VfMapTransfer
 *     VfMapTransferEx
 *     VfPutDmaAdapter
 *     VfReadDmaCounter
 *     ViGetAdapterInformationInternal
 * Callees:
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

void VF_ASSERT_MAX_IRQL()
{
  unsigned __int8 CurrentIrql; // al
  ULONG_PTR v1; // rbx

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > 2u )
  {
    v1 = CurrentIrql;
    ViHalPreprocessOptions(
      byte_140E0EA98,
      (__int64 *)"Bad IRQL -- needed %x or less, got %x.",
      268435475LL,
      2LL,
      2LL,
      CurrentIrql);
    VfReportIssueWithOptions(0xE6u, 0x13uLL, 2uLL, 2uLL, v1, byte_140E0EA98);
  }
}
