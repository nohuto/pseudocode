/*
 * XREFs of NvmeNativeDumpFreeDumpDiskInfo
 * Callers:
 *     NvmeDumpCreateDumpDiskInfo
 *     NvmeDumpFreeStorageDumpInfo
 *     NvmeDumpStorageGetDumpInfoIoctl
 *     NvmeNativeDumpFreeStorageDumpInfo
 *     NvmeNativeDumpStorageGetDumpInfoIoctl
 * Callees:
 *     NvmeNativeDumpFreeNvmeDumpDiskData
 */

void __fastcall NvmeNativeDumpFreeDumpDiskInfo(PVOID *a1)
{
  PVOID *v2; // rcx

  v2 = (PVOID *)((char *)*a1 + 48);
  if ( *v2 )
  {
    NvmeNativeDumpFreeNvmeDumpDiskData(v2);
  }
  ExFreePoolWithTag(*a1, 'DCaR');
  *a1 = 0LL;
}
