/*
 * XREFs of ??_ELaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180031F10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ @ 0x18002E3DC (--1-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@.c)
 */

SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *__fastcall SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::`vector deleting destructor'(
        SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *this,
        char a2)
{
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
