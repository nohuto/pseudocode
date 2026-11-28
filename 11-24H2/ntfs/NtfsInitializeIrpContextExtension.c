/*
 * XREFs of NtfsInitializeIrpContextExtension @ 0x140051AEC
 * Callers:
 *     NtfsPostSpecial @ 0x140281B7C (NtfsPostSpecial.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x14029A898 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsCleanVolumeMetadata @ 0x1402A5C1C (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 */

PVOID __fastcall NtfsInitializeIrpContextExtension(__int64 a1)
{
  PVOID PoolWithTag; // rbx
  PVOID result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x78uLL, 0x7346744Eu);
  memset(PoolWithTag, 0, 0x78uLL);
  result = PoolWithTag;
  *(_QWORD *)(a1 + 472) = PoolWithTag;
  return result;
}
