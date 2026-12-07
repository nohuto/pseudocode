/*
 * XREFs of IoAllocateAdapterChannel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS __stdcall IoAllocateAdapterChannel(
        PDMA_ADAPTER DmaAdapter,
        PDEVICE_OBJECT DeviceObject,
        ULONG NumberOfMapRegisters,
        PDRIVER_CONTROL ExecutionRoutine,
        PVOID Context)
{
  return guard_dispatch_icall_no_overrides(
           (__int64)DmaAdapter,
           DeviceObject,
           NumberOfMapRegisters,
           ExecutionRoutine,
           Context);
}
