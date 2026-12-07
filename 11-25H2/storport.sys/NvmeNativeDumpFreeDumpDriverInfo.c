/*
 * XREFs of NvmeNativeDumpFreeDumpDriverInfo
 * Callers:
 *     NvmeDumpCreateDumpAdapterInfo
 *     NvmeDumpCreateDumpDriverInfo
 *     NvmeDumpFreeStorageDumpInfo
 *     NvmeDumpStorageGetDumpInfoIoctl
 *     NvmeNativeDumpCreateDumpAdapterInfo
 *     NvmeNativeDumpCreateDumpDriverInfo
 *     NvmeNativeDumpFreeStorageDumpInfo
 *     NvmeNativeDumpStorageGetDumpInfoIoctl
 * Callees:
 *     <none>
 */

void __fastcall NvmeNativeDumpFreeDumpDriverInfo(PVOID *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v2 = (void *)*((_QWORD *)*a1 + 4);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'DCaR');
  }
  v3 = (void *)*((_QWORD *)*a1 + 5);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'DCaR');
  }
  v4 = (void *)*((_QWORD *)*a1 + 6);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'DCaR');
  }
  v5 = (void *)*((_QWORD *)*a1 + 7);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'DCaR');
  }
  v6 = (void *)*((_QWORD *)*a1 + 9);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'DCaR');
  }
  v7 = (void *)*((_QWORD *)*a1 + 17);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  ExFreePoolWithTag(*a1, 'DCaR');
}
