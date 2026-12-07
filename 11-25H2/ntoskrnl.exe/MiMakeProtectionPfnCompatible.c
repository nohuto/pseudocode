/*
 * XREFs of MiMakeProtectionPfnCompatible
 * Callers:
 *     MiComputeCombineHash
 *     MiCopyMemoryPagefileData
 *     MiCopySinglePage
 *     MiDbgTranslatePhysicalAddress
 *     MiInitializeNewUltraHugeContext
 *     MiInitializeSlowPte
 *     MiInsertPhysicalPteMapping
 *     MiMapArbitraryPage
 *     MiMapMdlCommon
 *     MiMapMdlWithLargePages
 *     MiMapMemoryDumpMdl
 *     MiMapSinglePage
 *     MiPrivateFixup
 *     MiProtectSharedUserPage
 *     MiRelocateImagePfn
 *     MiReplacePageOfProtoPool
 *     MiReplacePageTablePage
 *     MiScrubLargePage
 *     MiScrubPage
 *     MiUpdateImagePfnImportRelocations
 *     MiValidateImagePfn
 *     MmProtectMdlSystemAddress
 * Callees:
 *     <none>
 */

__int64 __fastcall MiMakeProtectionPfnCompatible(char a1, __int64 a2)
{
  unsigned int v2; // ecx

  v2 = a1 & 7;
  if ( BYTE2(*(_DWORD *)(a2 + 32)) < 0x40u )
  {
    return v2 | 8;
  }
  if ( (HIWORD(*(_DWORD *)(a2 + 32)) & 0xC0) == 0x80 )
  {
    v2 |= 0x18u;
  }
  return v2;
}
