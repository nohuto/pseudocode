/*
 * XREFs of ?get_IsUpdating@CMagnifierSpeedSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DDF20
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800DBBD4 (-_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::get_IsUpdating(
        SystemSettings::DataModel::CMagnifierSpeedSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CMagnifierSpeedSetting::_EnsureInitialized(this);
  return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
}
