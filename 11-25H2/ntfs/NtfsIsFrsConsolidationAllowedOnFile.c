/*
 * XREFs of NtfsIsFrsConsolidationAllowedOnFile @ 0x1400C0370
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMarkHandle @ 0x1402579E4 (NtfsMarkHandle.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1402976DC (NtfsQueryFileMetadataOptimization.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x14029A808 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsFrsConsolidationAllowedOnFile(int *a1)
{
  int v1; // eax

  v1 = *a1;
  return (unsigned int)*a1 >= 0x10 || !v1 || v1 == 5 || v1 == 9;
}
