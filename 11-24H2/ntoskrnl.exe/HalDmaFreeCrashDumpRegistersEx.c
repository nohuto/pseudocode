/*
 * XREFs of HalDmaFreeCrashDumpRegistersEx
 * Callers:
 *     DifHalDmaFreeCrashDumpRegistersExWrapper
 * Callees:
 *     HalpDmaExtractFromVerifierShadowAdapter
 *     HalpDmaFreeCrashdumpRegistersInternal
 */

NTSTATUS HalDmaFreeCrashDumpRegistersEx(PADAPTER_OBJECT Adapter, HAL_DMA_CRASH_DUMP_REGISTER_TYPE Type)
{
  __int64 v2; // rax
  signed int v3; // edx

  v2 = HalpDmaExtractFromVerifierShadowAdapter((__int64)Adapter);
  return HalpDmaFreeCrashdumpRegistersInternal(v2, v3, 1u);
}
