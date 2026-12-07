/*
 * XREFs of RtlUpcaseUnicodeChar
 * Callers:
 *     AslEnvVarQuery
 *     AslStringPatternMatchExW
 *     AuthzBasepUnicodeStringFromOperandValue
 *     CmpCheckLexicographicalOrder
 *     CmpCheckValueList
 *     CmpCompareCompressedName
 *     CmpCompareInIndex
 *     CmpCompareKeysByName
 *     CmpCompareTwoCompressedNames
 *     CmpCompareUnicodeString
 *     CmpComputeComponentHashes
 *     CmpCreateKeyControlBlock
 *     CmpDoCompareKeyName
 *     CmpFindKcbInHashEntryByName
 *     CmpFindNameInListCellWithStatus
 *     CmpFindNameInListWithStatus
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFindSubkeyInHashByChildCell
 *     CmpFindSubKeyInLeafWithStatus
 *     CmpFindSubKeyInRoot
 *     CmpGetMappingHiveForString
 *     CmpGetNameControlBlock
 *     CmpGetSymbolicLinkTarget
 *     CmpHashCompressedComponent
 *     CmpHashUnicodeComponent
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpSortedValueEnumStackValueCompareFunction
 *     CmpWalkOneLevel
 *     CmQueryValueKey
 *     ObpCreateSymbolicLinkName
 *     ObpLookupDirectoryEntry
 *     ObpLookupObjectName
 *     PfpRpFileKeyUpdate
 *     RtlLookupAtomInAtomTable
 *     RtlpHashStringToAtom
 *     towupper
 *     VfUtilPrintCheckinString
 *     VrpAllocateDiffHiveEntry
 *     VrpFindDiffHiveEntryForMountPointWithLock
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

WCHAR __stdcall RtlUpcaseUnicodeChar(WCHAR SourceCharacter)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int64 v2; // rdx
  __int64 v4; // r9

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( (unsigned int)v2 >= 0x61 )
  {
    if ( (unsigned int)v2 <= 0x7A )
    {
      return v2 - 32;
    }
    v4 = CurrentServerSiloGlobals[150];
    if ( v4 )
    {
      if ( (unsigned __int16)v2 >= 0xC0u )
      {
        LOWORD(v2) = *(_WORD *)(v4
                              + 2
                              * ((v2 & 0xF)
                               + *(unsigned __int16 *)(v4
                                                     + 2LL
                                                     * (((unsigned __int8)v2 >> 4)
                                                      + (unsigned int)*(unsigned __int16 *)(v4 + 2 * (v2 >> 8))))))
                   + v2;
      }
    }
  }
  return v2;
}
