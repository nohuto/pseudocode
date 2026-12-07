/*
 * XREFs of ?Release@SearchAppExperienceManager@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CortanaSharedExperienceManager@@UEAAKXZ
 */

__int64 __fastcall SearchAppExperienceManager::Release(__int64 a1)
{
  return CortanaSharedExperienceManager::Release(a1 - 16);
}
