/*
 * XREFs of RtlImageNtHeaderEx
 * Callers:
 *     ?PspLocateNtdllAddressesForScpCfg@@YAJKEKPEAU_RTL_SCP_CFG_NTDLL_EXPORTS@@PEAU_RTL_SCP_CFG_NTDLL_EXPORTS_ARM64EC@@@Z
 *     EtwpLocateDbgIdForRegEntry
 *     IoGetDumpHiberRanges
 *     IopAddCodeRegion
 *     IopInitializeBuiltinDriver
 *     IopLoadCrashdumpDriver
 *     KiDumpParameterImages
 *     KiShadowKernelSectionByAddress
 *     KiUnshadowKernelSectionByAddress
 *     LdrCaptureDynamicRelocationTableHeader
 *     LdrInitSecurityCookie
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetMappingFromCacheEntry
 *     LdrpMapResourceFile
 *     LdrpResGetMappingSize
 *     LdrpResGetResourceDirectory
 *     MiApplyDynamicFixupsToKernelAndHal
 *     MiApplyRetpolineToBootDriver
 *     MiCaptureBootDriverRetpolineInfo
 *     MiCheckLargePageOk
 *     MiFreeKernelPadSections
 *     MiHandleBootImage
 *     MiInitializeKernelCfgImages
 *     MiLocateKernelSections
 *     MiLockPagableSections
 *     MiOpenHotPatchFile
 *     MiPrepareScpFixupsForNtAndHal
 *     MiProtectKernelCfgData
 *     MiVerifyLargeSectionLayout
 *     PnpTraceStartDevice
 *     PrExtExtractDataRecordTable
 *     RtlApplyFunctionOverrideFixupsToImage
 *     RtlFindHotPatchInformation
 *     RtlpCaptureDynamicRelocationTableRva
 *     VfDriverEnableVerifierForAll
 * Callees:
 *     <none>
 */

NTSTATUS RtlImageNtHeaderEx(ULONG Flags, PVOID BaseOfImage, ULONG64 Size, PIMAGE_NT_HEADERS *OutHeaders)
{
  NTSTATUS v5; // r10d
  char v6; // al
  ULONG64 v7; // r8
  _IMAGE_NT_HEADERS64 *v8; // rax

  if ( !OutHeaders )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = 0;
  *OutHeaders = 0LL;
  if ( (Flags & 0xFFFFFFFE) != 0 || (char *)BaseOfImage - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (Flags & 1) != 0 )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    if ( Size < 0x40 )
    {
      return STATUS_INVALID_IMAGE_FORMAT;
    }
  }
  if ( *(_WORD *)BaseOfImage == 23117 )
  {
    v7 = *((unsigned int *)BaseOfImage + 15);
    if ( !v6 || v7 < Size && (unsigned int)v7 < 0xFFFFFFE7 && v7 + 24 < Size )
    {
      v8 = (_IMAGE_NT_HEADERS64 *)((char *)BaseOfImage + v7);
      if ( (char *)BaseOfImage + v7 >= BaseOfImage
        && ((unsigned __int64)BaseOfImage > 0x7FFFFFFEFFFFLL
         || (_IMAGE_NT_HEADERS64 *)((char *)&v8->OptionalHeader.DataDirectory[15].Size + 3) >= v8
         && (unsigned __int64)&v8->OptionalHeader.DataDirectory[15].Size + 3 <= 0x7FFFFFFEFFFFLL)
        && v8->Signature == 17744 )
      {
        *OutHeaders = v8;
        return v5;
      }
    }
  }
  return STATUS_INVALID_IMAGE_FORMAT;
}
