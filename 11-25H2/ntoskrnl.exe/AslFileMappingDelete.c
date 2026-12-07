/*
 * XREFs of AslFileMappingDelete
 * Callers:
 *     AslFileMappingCreate
 *     AslFileMappingCreateFromImageView
 *     SdbCloseDatabaseRead
 *     SdbGetDatabaseMatch
 *     SdbOpenDatabaseEx
 *     SdbpCheckKObject
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingTextEntry
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     AslFree
 *     RtlFileMapFree
 */

void __fastcall AslFileMappingDelete(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rdx

  if ( a1 )
  {
    RtlFileMapFree(a1 + 8);
    v3 = *(void **)(a1 + 72);
    if ( v3 )
    {
      AslFree(v2, v3);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    if ( *(_QWORD *)a1 )
    {
      AslFree(v2, *(void **)a1);
      *(_QWORD *)a1 = 0LL;
    }
    AslFree(v2, (void *)a1);
  }
}
