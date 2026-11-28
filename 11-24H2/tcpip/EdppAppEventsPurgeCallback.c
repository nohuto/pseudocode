/*
 * XREFs of EdppAppEventsPurgeCallback @ 0x1401AC5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1401AC730 (-EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z.c)
 */

__int64 EdppAppEventsPurgeCallback()
{
  struct _LIST_ENTRY *v0; // rcx

  if ( g_WorkQueueInitialized )
  {
    byte_14022D214 = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    EdppCleanupAppCache(v0);
    g_AppInfoCacheItem = 0;
    ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, byte_14022D214);
  }
  return 0LL;
}
