/*
 * XREFs of ?get_IsSetByGroupPolicy@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D5630
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801D4228 (-_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        char *a2)
{
  *a2 = SystemSettings::DataModel::CLockScreenBackgroundPicker::_IsChangingLockImageRestrictedByPolicies(this, a2);
  return 0LL;
}
