/*
 * XREFs of ?IsInStandby@CHolographicManager@@QEAA_NXZ
 * Callers:
 *     ?IsOccluded@CHolographicInteropTarget@@UEBA_NXZ
 *     ?WaitForVBlank@CHolographicInteropTarget@@UEBAJPEAX@Z
 * Callees:
 *     <none>
 */

char __fastcall CHolographicManager::IsInStandby(CHolographicManager *this)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *((_QWORD *)this + 5);
  result = 1;
  if ( v1 )
  {
    return *(_BYTE *)(v1 + 192);
  }
  return result;
}
