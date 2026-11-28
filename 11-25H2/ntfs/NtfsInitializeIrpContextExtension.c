/*
 * XREFs of NtfsInitializeIrpContextExtension @ 0x140051A9C
 * Callers:
 *     NtfsPostSpecial @ 0x140281A9C (NtfsPostSpecial.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x14029A808 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsCleanVolumeMetadata @ 0x1402A5B8C (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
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
