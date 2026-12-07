/*
 * XREFs of IoGetIommuInterfaceEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheckEx
 */

NTSTATUS IoGetIommuInterfaceEx(ULONG Version, ULONGLONG Flags, PDMA_IOMMU_INTERFACE_EX InterfaceOut)
{
  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  return guard_dispatch_icall_no_overrides(Version);
}
