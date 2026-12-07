/*
 * XREFs of ?AddRef@CVisibilityChangedEventArgs@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CPeopleBarFlyoutExperienceManager@@UEAAKXZ
 */

__int64 __fastcall CVisibilityChangedEventArgs::AddRef(__int64 a1)
{
  return CPeopleBarFlyoutExperienceManager::AddRef((CPeopleBarFlyoutExperienceManager *)(a1 - 8));
}
