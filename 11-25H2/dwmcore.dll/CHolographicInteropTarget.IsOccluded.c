/*
 * XREFs of ?IsOccluded@CHolographicInteropTarget@@UEBA_NXZ
 * Callers:
 *     ?CheckOcclusionState@CHolographicInteropTarget@@UEAAJ_N@Z
 * Callees:
 *     ?IsInStandby@CHolographicManager@@QEAA_NXZ
 */

char __fastcall CHolographicInteropTarget::IsOccluded(CHolographicInteropTarget *this)
{
  CHolographicManager *v1; // rcx
  char v2; // r8

  v1 = (CHolographicManager *)*((_QWORD *)this + 3);
  if ( !v1 || CHolographicManager::IsInStandby(v1) )
  {
    return 1;
  }
  return v2;
}
