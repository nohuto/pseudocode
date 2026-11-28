/*
 * XREFs of ?IconCacheReady@@YAHXZ @ 0x18007410C
 * Callers:
 *     GetIconResourceInfoGivenILIndex @ 0x180072F20 (GetIconResourceInfoGivenILIndex.c)
 *     IconCacheFlush @ 0x180073E14 (IconCacheFlush.c)
 *     AddToFrontIconTable @ 0x180073E9C (AddToFrontIconTable.c)
 *     SHELL32_AddToBackIconTable @ 0x180073F50 (SHELL32_AddToBackIconTable.c)
 *     SHAddSparseIcon @ 0x180073FD0 (SHAddSparseIcon.c)
 *     SHELL32_LookupFrontIconIndex @ 0x180074080 (SHELL32_LookupFrontIconIndex.c)
 *     IconCacheSave @ 0x180074A48 (IconCacheSave.c)
 *     IconCacheHandleAssociationChanged @ 0x180077D78 (IconCacheHandleAssociationChanged.c)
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
