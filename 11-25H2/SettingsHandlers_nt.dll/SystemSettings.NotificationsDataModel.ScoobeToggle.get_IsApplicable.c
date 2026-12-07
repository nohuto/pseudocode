/*
 * XREFs of ?get_IsApplicable@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_N@Z
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::ScoobeToggle::get_IsApplicable(
        SystemSettings::NotificationsDataModel::ScoobeToggle *this,
        unsigned __int8 *a2)
{
  *a2 = ScoobeEligibility::DoesDeviceOrUserStateBlockScoobe(this) ^ 1;
  return 0LL;
}
