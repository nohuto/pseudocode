/*
 * XREFs of ??1CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800784A4
 * Callers:
 *     ??_GCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800796B0 (--_GCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::~CBrailleRemoveDeviceSetting(void **this)
{
  std::wstring::_Tidy_deallocate(this + 31);
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)(this + 4));
}
