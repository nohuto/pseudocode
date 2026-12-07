/*
 * XREFs of HalFreeCommonBuffer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __stdcall HalFreeCommonBuffer(
        PDMA_ADAPTER DmaAdapter,
        ULONG Length,
        PHYSICAL_ADDRESS LogicalAddress,
        PVOID VirtualAddress,
        BOOLEAN CacheEnabled)
{
  guard_dispatch_icall_no_overrides((__int64)DmaAdapter, Length, LogicalAddress.QuadPart, VirtualAddress, CacheEnabled);
}
