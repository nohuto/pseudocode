/*
 * XREFs of ??1CMagnifierMonitorItem@DataModel@SystemSettings@@UEAA@XZ @ 0x1800791D8
 * Callers:
 *     ??_ECMagnifierMonitorItem@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800798E0 (--_ECMagnifierMonitorItem@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::~CMagnifierMonitorItem(
        SystemSettings::DataModel::CMagnifierMonitorItem *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 288);
  std::wstring::_Tidy_deallocate((__int64)this + 248);
  std::wstring::_Tidy_deallocate((__int64)this + 216);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
