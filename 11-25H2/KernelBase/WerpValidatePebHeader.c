/*
 * XREFs of WerpValidatePebHeader @ 0x18008B1FC
 * Callers:
 *     WerpAddMetadataToPEB @ 0x1800897C0 (WerpAddMetadataToPEB.c)
 *     _FindFileByPath @ 0x180089C94 (_FindFileByPath.c)
 *     WerpUnregisterFile @ 0x180089DE8 (WerpUnregisterFile.c)
 *     WerpAddGatherToPEB @ 0x18008A860 (WerpAddGatherToPEB.c)
 *     WerpGetHeapHandle @ 0x18008AD90 (WerpGetHeapHandle.c)
 *     WerpUnregisterMemoryBlock @ 0x18008AEAC (WerpUnregisterMemoryBlock.c)
 *     WerpCheckOkToRegister @ 0x18008B050 (WerpCheckOkToRegister.c)
 *     _FindMemBlockByAddress @ 0x18008B280 (_FindMemBlockByAddress.c)
 *     WerpUnregisterMetadata @ 0x18008BDC4 (WerpUnregisterMetadata.c)
 *     _FindMetadataByKey @ 0x18008C004 (_FindMetadataByKey.c)
 *     WerpAddRuntimeDllToPEB @ 0x18008C1A0 (WerpAddRuntimeDllToPEB.c)
 *     WerpRegisterRestart @ 0x18008C698 (WerpRegisterRestart.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x18008C85C (WerpUnregisterRuntimeExceptionModule.c)
 *     WerpSetFlags @ 0x18008CA48 (WerpSetFlags.c)
 *     WerpGetHeaderFromProcess @ 0x18008CE88 (WerpGetHeaderFromProcess.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x18008D458 (WerpSetMaxProcessHoldMilliseconds.c)
 *     WerpUnregisterDumpCollection @ 0x1801224A0 (WerpUnregisterDumpCollection.c)
 *     _FindDumpCollectionByPid @ 0x180122634 (_FindDumpCollectionByPid.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18012634C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpAddDumpCollectionToPEB @ 0x18015ADD8 (WerpAddDumpCollectionToPEB.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WerpValidatePebHeader(__int64 a1)
{
  if ( a1 )
    return wcsncmp((const wchar_t *)(a1 + 4), L"PEB_SIGNATURE", 0xEuLL) != 0 ? 0x80004005 : 0;
  DbgPrintEx(0x96u, 0, "WER/CrashAPI/%u:%u: ERROR Invalid args\n", LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), 521);
  return 2147942487LL;
}
