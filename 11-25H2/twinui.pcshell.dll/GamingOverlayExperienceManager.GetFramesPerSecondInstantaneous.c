/*
 * XREFs of ?GetFramesPerSecondInstantaneous@GamingOverlayExperienceManager@@UEAAJKPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 */

__int64 __fastcall GamingOverlayExperienceManager::GetFramesPerSecondInstantaneous(
        GamingOverlayExperienceManager *this,
        int a2,
        int *a3)
{
  bool v5; // zf

  if ( a2 != *((_DWORD *)this + 230) || !*((_BYTE *)this + 924) )
  {
    v5 = *((_QWORD *)this + 94) == 0LL;
    *((_DWORD *)this + 230) = a2;
    if ( v5 )
    {
      GamingOverlayExperienceManager::StartPerfDataCollectionThread((HANDLE *)this - 17);
    }
  }
  *a3 = *((_DWORD *)this + 232);
  return 0LL;
}
