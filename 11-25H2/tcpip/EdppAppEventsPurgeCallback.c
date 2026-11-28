/*
 * XREFs of EdppAppEventsPurgeCallback @ 0x1401AC430
 * Callers:
 *     <none>
 * Callees:
 *     ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1401AC580 (-EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z.c)
 */

__int64 EdppAppEventsPurgeCallback()
{
  struct _LIST_ENTRY *v0; // rcx

  if ( g_WorkQueueInitialized )
  {
    byte_14022D1D4 = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    EdppCleanupAppCache(v0);
    g_AppInfoCacheItem = 0;
    ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, byte_14022D1D4);
  }
  return 0LL;
}
