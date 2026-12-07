/*
 * XREFs of ?GetCpuSpeedInstantaneous@GamingOverlayExperienceManager@@UEAAJPEAN@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 */

__int64 __fastcall GamingOverlayExperienceManager::GetCpuSpeedInstantaneous(HANDLE *this, double *a2)
{
  if ( !this[94] )
  {
    GamingOverlayExperienceManager::StartPerfDataCollectionThread(this - 17);
  }
  *(_QWORD *)a2 = this[141];
  return 0LL;
}
