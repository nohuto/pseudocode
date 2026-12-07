/*
 * XREFs of LdrQueryModuleInfoLocalLoaderUnlock
 * Callers:
 *     LdrQueryProcessModuleInformationEx
 *     LdrQueryProcessModuleInformationEx2
 * Callees:
 *     LdrpReleaseLoaderLock
 */

__int64 __fastcall LdrQueryModuleInfoLocalLoaderUnlock(__int64 a1)
{
  return LdrpReleaseLoaderLock(a1, 0xAu, 0);
}
