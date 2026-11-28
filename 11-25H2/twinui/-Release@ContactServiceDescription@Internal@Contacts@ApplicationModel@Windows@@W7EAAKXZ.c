/*
 * XREFs of ?Release@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x18020D710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::Release(__int64 a1)
{
  return CTrayClockFlyoutExperienceManager::Release(a1 - 8);
}
