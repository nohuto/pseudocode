/*
 * XREFs of ?IconCacheReady@@YAHXZ @ 0x1800D8CDC
 * Callers:
 *     GetIconResourceInfoGivenILIndex @ 0x1800D7AF0 (GetIconResourceInfoGivenILIndex.c)
 *     IconCacheFlush @ 0x1800D89E4 (IconCacheFlush.c)
 *     AddToFrontIconTable @ 0x1800D8A6C (AddToFrontIconTable.c)
 *     SHELL32_AddToBackIconTable @ 0x1800D8B20 (SHELL32_AddToBackIconTable.c)
 *     SHAddSparseIcon @ 0x1800D8BA0 (SHAddSparseIcon.c)
 *     SHELL32_LookupFrontIconIndex @ 0x1800D8C50 (SHELL32_LookupFrontIconIndex.c)
 *     IconCacheSave @ 0x1800D9618 (IconCacheSave.c)
 *     IconCacheHandleAssociationChanged @ 0x1800DC888 (IconCacheHandleAssociationChanged.c)
 * Callees:
 *     <none>
 */

__int64 IconCacheReady(void)
{
  unsigned int v0; // edi
  _DWORD *v1; // rbx

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v1 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v1 == GetCurrentThreadId()) )
  {
    if ( g_pIconCache )
      return 1;
  }
  return v0;
}
