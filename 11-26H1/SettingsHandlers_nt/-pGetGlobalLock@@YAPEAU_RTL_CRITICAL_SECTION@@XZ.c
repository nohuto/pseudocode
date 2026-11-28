/*
 * XREFs of ?pGetGlobalLock@@YAPEAU_RTL_CRITICAL_SECTION@@XZ @ 0x1802542AC
 * Callers:
 *     ?GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z @ 0x180253A0C (-GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z.c)
 *     ?GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z @ 0x180253F3C (-GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z.c)
 * Callees:
 *     <none>
 */

struct _RTL_CRITICAL_SECTION *pGetGlobalLock(void)
{
  if ( !_InterlockedCompareExchange(&dword_1803B4E80, 1, 0) )
    InitializeCriticalSection(&stru_1803B6578);
  return &stru_1803B6578;
}
