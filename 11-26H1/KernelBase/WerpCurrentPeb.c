/*
 * XREFs of WerpCurrentPeb @ 0x1800A7764
 * Callers:
 *     WerpAddRuntimeDllToPEB @ 0x1800A5A48 (WerpAddRuntimeDllToPEB.c)
 *     WerpAddMetadataToPEB @ 0x1800A5E5C (WerpAddMetadataToPEB.c)
 *     _FindFileByPath @ 0x1800A62B4 (_FindFileByPath.c)
 *     WerpUnregisterFile @ 0x1800A63EC (WerpUnregisterFile.c)
 *     WerpAddGatherToPEB @ 0x1800A6EA0 (WerpAddGatherToPEB.c)
 *     WerpGetHeapHandle @ 0x1800A73A8 (WerpGetHeapHandle.c)
 *     WerpUnregisterMemoryBlock @ 0x1800A74C8 (WerpUnregisterMemoryBlock.c)
 *     WerpCheckOkToRegister @ 0x1800A7678 (WerpCheckOkToRegister.c)
 *     _FindMemBlockByAddress @ 0x1800A78B0 (_FindMemBlockByAddress.c)
 *     WerpInitPEBStore @ 0x1800A7A7C (WerpInitPEBStore.c)
 *     WerpUnregisterMetadata @ 0x1800A83A0 (WerpUnregisterMetadata.c)
 *     _FindMetadataByKey @ 0x1800A869C (_FindMetadataByKey.c)
 *     WerpRegisterRestart @ 0x1800A8AFC (WerpRegisterRestart.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x1800A8CCC (WerpUnregisterRuntimeExceptionModule.c)
 *     WerpSetFlags @ 0x1800A8EBC (WerpSetFlags.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x1800A977C (WerpSetMaxProcessHoldMilliseconds.c)
 *     WerpUnregisterDumpCollection @ 0x180125AD4 (WerpUnregisterDumpCollection.c)
 *     _FindDumpCollectionByPid @ 0x180125C70 (_FindDumpCollectionByPid.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18012C24C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpAddDumpCollectionToPEB @ 0x18015FB00 (WerpAddDumpCollectionToPEB.c)
 * Callees:
 *     <none>
 */

struct _PEB *WerpCurrentPeb()
{
  return NtCurrentPeb();
}
