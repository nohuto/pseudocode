/*
 * XREFs of ??1CMagnifierMonitorItem@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ECMagnifierMonitorItem@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::~CMagnifierMonitorItem(void **this)
{
  std::wstring::_Tidy_deallocate(this + 36);
  std::wstring::_Tidy_deallocate(this + 31);
  std::wstring::_Tidy_deallocate(this + 27);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)this);
}
