/*
 * XREFs of memmove_0
 * Callers:
 *     ?MemoryLimitNotification@ModernResourceEnforcer@@QEAAXPEAT_RM_SID@@KPEBGK_K@Z
 *     AslPathClean
 *     AslPathWildcardFindNext
 *     AslpFileGetVersionBlock
 *     AslpFileGetVersionBlockImageOnly
 *     PsmHostStateNotification2
 *     SdbGetDatabaseID
 *     SdbpCheckMatchingRegistryValue
 *     SdbpGetProcessHistory
 *     SdbpInitializeSearchDBContext
 *     SdbpResolveMatchingFile
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
