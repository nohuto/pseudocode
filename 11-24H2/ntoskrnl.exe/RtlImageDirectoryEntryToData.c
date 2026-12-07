/*
 * XREFs of RtlImageDirectoryEntryToData
 * Callers:
 *     EtwpFindDebugId
 *     KiIsPgiKernel
 *     KsepPatchDriverImportsTable
 *     LdrEnumResources
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     LdrpAccessResourceData
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpSearchResourceSection_U
 *     MiApplyDynamicRelocations
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiBuildImportsForBootDrivers
 *     MiCacheImageSymbols
 *     MiCaptureRetpolineRelocationTables
 *     MiInitializeWowPeb
 *     MiLockPatchIatForDV
 *     MiMarkKernelCfgAddressTakenImports
 *     MiMarkKernelImageCfgBits
 *     MiProcessKernelCfgImageLoadConfig
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiReplaceImportEntry
 *     MiReplacePatchImportEntry
 *     MiResolveImageReferences
 *     MiSetImportTableProtection
 *     MiSnapThunk
 *     MiSnapUnresolvedImport
 *     MmCreatePeb
 *     MmProtectDriverSection
 *     MmReplaceImportEntriesForVerifier
 *     NtSetSystemInformation
 *     RtlCaptureImageExceptionValues
 *     RtlFindExportedRoutineByName
 *     RtlFindHotPatchInformation
 *     RtlInsertInvertedFunctionTable
 *     RtlpGetKernelScpFunctionTable
 *     RtlpLookupUserFunctionTable
 *     sub_140BFA610
 *     VfThunkApplyDriverAddedThunks
 *     VfThunkApplyThunksCurrentSession
 *     ViThunkApplyPristineCurrentSession
 *     ViThunkFindAllThunkedImports
 *     ViThunkFindExportAddress
 *     ViThunkSnapSharedExportByName
 *     ViXdvDriverLoadImage
 * Callees:
 *     RtlAddressInSectionTable
 *     RtlpImageDirectoryEntryToData32
 */

PVOID RtlImageDirectoryEntryToData(PVOID BaseOfImage, BOOLEAN MappedAsImage, USHORT DirectoryEntry, PULONG Size)
{
  BOOLEAN v4; // r11
  unsigned __int64 v6; // r10
  bool v7; // zf
  BOOLEAN v8; // cl
  _IMAGE_NT_HEADERS64 *NtHeaders; // rcx
  unsigned __int16 Magic; // ax
  __int64 v11; // r9
  __int64 VirtualAddress; // r8
  signed int v13; // edx
  PVOID result; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  v4 = MappedAsImage;
  v16 = 0LL;
  v6 = (unsigned __int64)BaseOfImage;
  if ( ((unsigned __int8)BaseOfImage & 3) != 0 )
  {
    v6 = (unsigned __int64)BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL;
    v7 = ((unsigned __int8)BaseOfImage & 1) == 0;
    v8 = 0;
    if ( v7 )
    {
      v8 = MappedAsImage;
    }
    v4 = v8;
  }
  if ( v6 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
LABEL_26:
    v13 = -1073741811;
    goto LABEL_17;
  }
  if ( *(_WORD *)v6 != 23117
    || (NtHeaders = (_IMAGE_NT_HEADERS64 *)(v6 + *(unsigned int *)(v6 + 60)), (unsigned __int64)NtHeaders < v6)
    || v6 <= 0x7FFFFFFEFFFFLL
    && ((_IMAGE_NT_HEADERS64 *)((char *)&NtHeaders->OptionalHeader.DataDirectory[15].Size + 3) < NtHeaders
     || (unsigned __int64)&NtHeaders->OptionalHeader.DataDirectory[15].Size + 3 > 0x7FFFFFFEFFFFLL)
    || NtHeaders->Signature != 17744 )
  {
    v13 = -1073741701;
    goto LABEL_17;
  }
  Magic = NtHeaders->OptionalHeader.Magic;
  if ( Magic == 267 )
  {
    v13 = RtlpImageDirectoryEntryToData32((char *)v6, v4, DirectoryEntry, Size, NtHeaders, (char **)&v16);
  }
  else
  {
    if ( Magic != 523 || DirectoryEntry >= NtHeaders->OptionalHeader.NumberOfRvaAndSizes )
    {
      goto LABEL_26;
    }
    v11 = DirectoryEntry;
    VirtualAddress = NtHeaders->OptionalHeader.DataDirectory[DirectoryEntry].VirtualAddress;
    if ( !(_DWORD)VirtualAddress )
    {
      v13 = -1073741822;
      goto LABEL_17;
    }
    if ( v6 <= 0x7FFFFFFEFFFFLL )
    {
      v15 = VirtualAddress + v6 - 1;
      if ( v15 > 0x7FFFFFFEFFFFLL || v15 < v6 )
      {
        goto LABEL_26;
      }
    }
    *Size = NtHeaders->OptionalHeader.DataDirectory[v11].Size;
    if ( v4 || (unsigned int)VirtualAddress < NtHeaders->OptionalHeader.SizeOfHeaders )
    {
      v13 = 0;
      v16 = VirtualAddress + v6;
    }
    else
    {
      v16 = (__int64)RtlAddressInSectionTable(NtHeaders, (PVOID)v6, VirtualAddress);
      v13 = v16 == 0 ? 0xC000000D : 0;
    }
  }
LABEL_17:
  result = (PVOID)v16;
  if ( v13 < 0 )
  {
    return 0LL;
  }
  return result;
}
