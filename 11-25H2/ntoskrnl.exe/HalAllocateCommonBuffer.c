/*
 * XREFs of HalAllocateCommonBuffer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

PVOID __stdcall HalAllocateCommonBuffer(
        PDMA_ADAPTER DmaAdapter,
        ULONG Length,
        PPHYSICAL_ADDRESS LogicalAddress,
        BOOLEAN CacheEnabled)
{
  return (PVOID)guard_dispatch_icall_no_overrides((__int64)DmaAdapter, Length, LogicalAddress, CacheEnabled);
}
