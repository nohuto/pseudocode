/*
 * XREFs of LdrQueryModuleInfoLocalLoaderLock
 * Callers:
 *     LdrQueryProcessModuleInformationEx
 *     LdrQueryProcessModuleInformationEx2
 * Callees:
 *     LdrpAcquireLoaderLock
 */

// attributes: thunk
NTSTATUS LdrQueryModuleInfoLocalLoaderLock()
{
  return LdrpAcquireLoaderLock();
}
