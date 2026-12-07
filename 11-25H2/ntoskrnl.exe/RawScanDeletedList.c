/*
 * XREFs of RawScanDeletedList
 * Callers:
 *     RawMountVolume
 *     RawShutdown
 * Callees:
 *     ExAcquireFastMutex
 *     ExTryToAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     RawCheckForDeleteVolume
 */

void RawScanDeletedList()
{
  __int64 *v0; // rbx
  __int64 *v1; // rsi

  if ( (__int64 *)RawDismountedQueue != &RawDismountedQueue )
  {
    ExAcquireFastMutex(&RawGlobalLock);
    v0 = (__int64 *)RawDismountedQueue;
    while ( v0 != &RawDismountedQueue )
    {
      v1 = v0 - 22;
      v0 = (__int64 *)*v0;
      if ( ExTryToAcquireFastMutex((PFAST_MUTEX)(v1 + 30)) )
      {
        if ( !RawCheckForDeleteVolume((PFSRTL_ADVANCED_FCB_HEADER)v1) )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v1 + 30));
        }
      }
    }
    KeReleaseGuardedMutex(&RawGlobalLock);
  }
}
