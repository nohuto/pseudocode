/*
 * XREFs of ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ @ 0x180042C88
 * Callers:
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18003F460 (-Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180043C60 (-SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIns.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this)
{
  SystemSettings::Accessibility::CBrailleAddDeviceSetting *v1; // rbx

  v1 = this;
  std::wstring::assign((__int64)this + 248, (__int64)&LocaleName);
  std::wstring::assign((__int64)v1 + 280, (__int64)&LocaleName);
  std::wstring::assign((__int64)v1 + 312, (__int64)&LocaleName);
  *((_DWORD *)v1 + 86) = 0;
  v1 = (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)v1 + 32);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_1802F2470);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_1802F24B8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_1802F2560);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_1802F2538);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_1802F25A8);
}
