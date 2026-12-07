/*
 * XREFs of ?GetMemoryUsageGbInstantaneous@GamingOverlayExperienceManager@@UEAAJPEAN0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 */

__int64 __fastcall GamingOverlayExperienceManager::GetMemoryUsageGbInstantaneous(HANDLE *this, double *a2, double *a3)
{
  if ( !this[94] )
  {
    GamingOverlayExperienceManager::StartPerfDataCollectionThread(this - 17);
  }
  *(_QWORD *)a2 = this[150];
  *(_QWORD *)a3 = this[151];
  return 0LL;
}
