/*
 * XREFs of ?IconCacheReady@@YAHXZ
 * Callers:
 *     AddToFrontIconTable
 *     GetIconResourceInfoGivenILIndex
 *     IconCacheFlush
 *     IconCacheHandleAssociationChanged
 *     IconCacheSave
 *     SHAddSparseIcon
 *     SHELL32_AddToBackIconTable
 *     SHELL32_LookupFrontIconIndex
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
    {
      return 1;
    }
  }
  return v0;
}
