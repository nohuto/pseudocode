/*
 * XREFs of ?AddRef@CJumpViewExperienceManager@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CPeopleBarFlyoutExperienceManager@@UEAAKXZ
 */

__int64 __fastcall CJumpViewExperienceManager::AddRef(__int64 a1)
{
  return CPeopleBarFlyoutExperienceManager::AddRef((CPeopleBarFlyoutExperienceManager *)(a1 - 16));
}
