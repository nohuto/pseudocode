/*
 * XREFs of SshpCacheInitializeLibraryCache
 * Callers:
 *     SleepstudyHelperCreateLibraryEx
 * Callees:
 *     RtlInitializeGenericTableAvl
 */

void __fastcall SshpCacheInitializeLibraryCache(char *TableContext, int a2)
{
  if ( a2 )
  {
    RtlInitializeGenericTableAvl(
      (PRTL_AVL_TABLE)(TableContext + 48),
      SshpCacheDatabaseCompare,
      (PRTL_AVL_ALLOCATE_ROUTINE)SshpCacheDatabaseAllocate,
      (PRTL_AVL_FREE_ROUTINE)SshpCacheDatabaseFree,
      TableContext);
  }
  *((_DWORD *)TableContext + 11) = a2;
}
