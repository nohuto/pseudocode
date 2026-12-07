/*
 * XREFs of IoFlushAdapterBuffers
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

BOOLEAN __stdcall IoFlushAdapterBuffers(
        PDMA_ADAPTER DmaAdapter,
        PMDL Mdl,
        PVOID MapRegisterBase,
        PVOID CurrentVa,
        ULONG Length,
        BOOLEAN WriteToDevice)
{
  return guard_dispatch_icall_no_overrides((__int64)DmaAdapter, Mdl, MapRegisterBase, CurrentVa, Length, WriteToDevice);
}
