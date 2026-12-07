/*
 * XREFs of ??_ECDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics *this,
        char a2)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
