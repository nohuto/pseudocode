/*
 * XREFs of ??1AltTabFilter@VirtualDesktops@SystemSettings@@UEAA@XZ @ 0x180243960
 * Callers:
 *     ??_GTaskbarFilter@VirtualDesktops@SystemSettings@@UEAAPEAXI@Z @ 0x180243EF0 (--_GTaskbarFilter@VirtualDesktops@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180040C08 (--1cloud_store@wil@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::VirtualDesktops::AltTabFilter::~AltTabFilter(
        SystemSettings::VirtualDesktops::AltTabFilter *this)
{
  wil::cloud_store::~cloud_store((SystemSettings::VirtualDesktops::AltTabFilter *)((char *)this + 208));
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
