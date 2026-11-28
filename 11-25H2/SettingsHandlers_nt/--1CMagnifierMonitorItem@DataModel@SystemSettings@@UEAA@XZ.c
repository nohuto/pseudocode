/*
 * XREFs of ??1CMagnifierMonitorItem@DataModel@SystemSettings@@UEAA@XZ @ 0x1800CFD78
 * Callers:
 *     ??_ECMagnifierMonitorItem@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D1050 (--_ECMagnifierMonitorItem@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::~CMagnifierMonitorItem(void **this)
{
  std::wstring::_Tidy_deallocate(this + 36);
  std::wstring::_Tidy_deallocate(this + 31);
  std::wstring::_Tidy_deallocate(this + 27);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)this);
}
