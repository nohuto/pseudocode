/*
 * XREFs of AslAlloc
 * Callers:
 *     AslEnvExpandStrings2
 *     AslFileMappingCreate
 *     AslFileMappingCreateFromImageView
 *     AslGuidToString_UStr
 *     AslpAllocMatchNode
 *     AslPathToNetworkPathNt
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     AslpFileGetVersionBlock
 *     AslpFileGetVersionBlockImageOnly
 *     AslpFileLargeMapCreate
 *     AslpPathWildcardAllocMatchNode
 *     AslpProcessMatchRegNode
 *     AslRegistryBuildMachinePath
 *     AslRegistryBuildUserPath
 *     AslRegistryGetString
 *     AslRegWildcardFindFirst
 *     AslStringAnsiToUnicode
 *     AslStringDuplicate
 *     AslStringUpcaseToMultiByteN
 *     SdbInitDatabaseInMemory
 *     SdbOpenDatabaseEx
 *     SdbpCheckAllAttributes
 *     SdbpCheckMatchingRegistryValue
 *     SdbpCheckMatchingTextEntry
 *     SdbpCreateSearchDBContext
 *     SdbpCreateSearchPathPartsFromPath
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetMatchingTextAttributes
 *     SdbpGetProcessHistory
 *     SdbpInitializeSearchDBContext
 *     SdbpOpenCompressedDatabase
 *     SdbpOpenDatabaseInMemory
 *     SdbpResolveMatchingFile
 *     SdbpSafeAllocAndConcatW
 *     SdbQueryDataExTagID
 *     SdbResolveDatabaseEx
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 */

PVOID __fastcall AslAlloc(__int64 a1, SIZE_T a2)
{
  PVOID Pool2; // rax
  PVOID v4; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a2, 'tpPA');
  v4 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, a2);
  }
  return v4;
}
