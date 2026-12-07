/*
 * XREFs of NvmeNativeDumpFreeNvmeDumpDiskData
 * Callers:
 *     NvmeDumpCreateDumpDiskInfo
 *     NvmeNativeDumpCreateDumpDiskInfo
 *     NvmeNativeDumpFreeDumpDiskInfo
 * Callees:
 *     <none>
 */

void __fastcall NvmeNativeDumpFreeNvmeDumpDiskData(PVOID *a1)
{
  void *v2; // rcx

  v2 = *(void **)(*((_QWORD *)*a1 + 2) + 8LL);
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  ExFreePoolWithTag(*a1, 'DCaR');
  *a1 = 0LL;
}
