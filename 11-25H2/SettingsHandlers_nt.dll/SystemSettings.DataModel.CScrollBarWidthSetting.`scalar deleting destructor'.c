/*
 * XREFs of ??_GCScrollBarWidthSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CScrollBarWidthSetting *__fastcall SystemSettings::DataModel::CScrollBarWidthSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CScrollBarWidthSetting *this,
        char a2)
{
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
