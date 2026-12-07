/*
 * XREFs of KeReleaseGuardedMutexUnsafe
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseFastMutexUnsafe
 */

void __stdcall KeReleaseGuardedMutexUnsafe(PKGUARDED_MUTEX FastMutex)
{
  ExReleaseFastMutexUnsafe(FastMutex);
}
