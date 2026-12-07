/*
 * XREFs of KeAcquireGuardedMutexUnsafe
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 */

void __stdcall KeAcquireGuardedMutexUnsafe(PKGUARDED_MUTEX FastMutex)
{
  ExAcquireFastMutexUnsafe(FastMutex);
}
