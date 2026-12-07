/*
 * XREFs of HalReadDmaCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

ULONG __stdcall HalReadDmaCounter(PDMA_ADAPTER DmaAdapter)
{
  return guard_dispatch_icall_no_overrides((__int64)DmaAdapter);
}
