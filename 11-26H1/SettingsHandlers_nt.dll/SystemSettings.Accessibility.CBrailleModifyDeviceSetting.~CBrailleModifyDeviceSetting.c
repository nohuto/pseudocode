/*
 * XREFs of ??1CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::~CBrailleModifyDeviceSetting(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 280);
  std::wstring::_Tidy_deallocate((__int64)this + 248);
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::Accessibility::CBrailleModifyDeviceSetting *)((char *)this + 32));
}
