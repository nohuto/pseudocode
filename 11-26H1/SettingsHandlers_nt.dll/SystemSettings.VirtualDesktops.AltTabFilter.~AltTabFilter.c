/*
 * XREFs of ??1AltTabFilter@VirtualDesktops@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GTaskbarFilter@VirtualDesktops@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ??1cloud_store@wil@@QEAA@XZ
 */

void __fastcall SystemSettings::VirtualDesktops::AltTabFilter::~AltTabFilter(
        SystemSettings::VirtualDesktops::AltTabFilter *this)
{
  wil::cloud_store::~cloud_store((SystemSettings::VirtualDesktops::AltTabFilter *)((char *)this + 208));
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
