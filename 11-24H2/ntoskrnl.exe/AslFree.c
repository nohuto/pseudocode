/*
 * XREFs of AslFree
 * Callers:
 *     AslEnvExpandStrings2
 *     AslFileFreeAttributes
 *     AslFileMappingDelete
 *     AslGuidToString_UStr
 *     AslHashFree
 *     AslPathToNetworkPathNt
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     AslpFileGetVersionBlock
 *     AslpFileGetVersionBlockImageOnly
 *     AslpFileLargeMapDelete
 *     AslpFileVerQueryBlock
 *     AslpPathWildcardFreeFindContext
 *     AslpPathWildcardFreeMatchNode
 *     AslpProcessMatchRegNode
 *     AslRegistryGetKey
 *     AslRegistryGetString
 *     AslRegWildcardFindClose
 *     AslStringAnsiToUnicode
 *     AslStringDuplicate
 *     AslStringUpcaseToMultiByteN
 *     AslUnicodeStringFree
 *     SdbCloseDatabaseRead
 *     SdbGetMergeRedirectPath
 *     SdbInitDatabaseInMemory
 *     SdbOpenDatabaseEx
 *     SdbpCheckAllAttributes
 *     SdbpCheckMatchingDir
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingRegistryValue
 *     SdbpCheckMatchingText
 *     SdbpCheckMatchingTextEntry
 *     SdbpCheckMatchingWildcardFiles
 *     SdbpCreateSearchDBContext
 *     SdbpFreeAppAttributes
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetMatchingTextAttributes
 *     SdbpGetMergeRedirectPathInternal
 *     SdbpOpenCompressedDatabase
 *     SdbpOpenDatabaseInMemory
 *     SdbpReleaseSearchDBContext
 *     SdbpRemoveSDBLookupEntry
 *     SdbpResolveMatchingFile
 *     SdbpSafeAllocAndConcatW
 *     SdbQueryDataExTagID
 *     SdbReleaseDatabase
 *     SdbResolveDatabaseEx
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall AslFree(__int64 a1, void *a2)
{
  if ( a2 )
  {
    ExFreePoolWithTag(a2, 'tpPA');
  }
}
