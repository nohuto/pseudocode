/*
 * XREFs of StorpShutdownRegistryWatch
 * Callers:
 *     DllUnload
 *     NvmeAdapterReleaseResources
 *     RaidAdapterReleaseResources
 *     RaidUnitFreeResources
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall StorpShutdownRegistryWatch(__int64 a1)
{
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 24), 1u);
  ZwClose(*(HANDLE *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  ExReleaseResourceLite((PERESOURCE)(a1 + 24));
  KeLeaveCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 160), Executive, 0, 0, 0LL);
  return ExDeleteResourceLite((PERESOURCE)(a1 + 24));
}
