/*
 * XREFs of IoFreeAdapterChannel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __stdcall IoFreeAdapterChannel(PDMA_ADAPTER DmaAdapter)
{
  guard_dispatch_icall_no_overrides((__int64)DmaAdapter);
}
