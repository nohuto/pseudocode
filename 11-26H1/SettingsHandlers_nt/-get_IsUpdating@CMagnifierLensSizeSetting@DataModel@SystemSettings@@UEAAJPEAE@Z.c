/*
 * XREFs of ?get_IsUpdating@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180080A60
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007AB4C (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::get_IsUpdating(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CMagnifierLensSizeSetting::EnsureInitialized(this);
  return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
}
