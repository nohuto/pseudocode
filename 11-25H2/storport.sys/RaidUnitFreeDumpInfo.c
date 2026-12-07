/*
 * XREFs of RaidUnitFreeDumpInfo
 * Callers:
 *     NvmeNativeDumpCreateDumpDiskInfo
 *     RaidUnitCreateDumpInfo
 *     RaUnitStorageFreeDumpInfo
 *     RaUnitStorageGetDumpInfoIoctl
 * Callees:
 *     <none>
 */

void __fastcall RaidUnitFreeDumpInfo(PVOID *a1)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)*a1 + 6);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'DCaR');
  }
  ExFreePoolWithTag(*a1, 'DCaR');
  *a1 = 0LL;
}
