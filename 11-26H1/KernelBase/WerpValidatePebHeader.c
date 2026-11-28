/*
 * XREFs of WerpValidatePebHeader @ 0x1800A7828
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
 *     WerpUnregisterMetadata @ 0x1800A83A0 (WerpUnregisterMetadata.c)
 *     _FindMetadataByKey @ 0x1800A869C (_FindMetadataByKey.c)
 *     WerpRegisterRestart @ 0x1800A8AFC (WerpRegisterRestart.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x1800A8CCC (WerpUnregisterRuntimeExceptionModule.c)
 *     WerpSetFlags @ 0x1800A8EBC (WerpSetFlags.c)
 *     WerpGetHeaderFromProcess @ 0x1800A9150 (WerpGetHeaderFromProcess.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x1800A977C (WerpSetMaxProcessHoldMilliseconds.c)
 *     WerpUnregisterDumpCollection @ 0x180125AD4 (WerpUnregisterDumpCollection.c)
 *     _FindDumpCollectionByPid @ 0x180125C70 (_FindDumpCollectionByPid.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18012C24C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpAddDumpCollectionToPEB @ 0x18015FB00 (WerpAddDumpCollectionToPEB.c)
 * Callees:
 *     wcsncmp_0 @ 0x180198215 (wcsncmp_0.c)
 */

__int64 __fastcall WerpValidatePebHeader(__int64 a1)
{
  if ( a1 )
    return wcsncmp_0((const wchar_t *)(a1 + 4), L"PEB_SIGNATURE", 0xEuLL) != 0 ? 0x80004005 : 0;
  DbgPrintEx(0x96u, 0, "WER/CrashAPI/%u:%u: ERROR Invalid args\n", LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), 521);
  return 2147942487LL;
}
