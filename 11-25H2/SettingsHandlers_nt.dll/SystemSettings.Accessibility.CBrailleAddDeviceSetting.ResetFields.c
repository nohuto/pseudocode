/*
 * XREFs of ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        __int64 a2,
        __int64 a3)
{
  SystemSettings::Accessibility::CBrailleAddDeviceSetting *v3; // rbx
  __int64 v4; // r8
  __int64 v5; // r8

  v3 = this;
  std::wstring::assign((_QWORD *)this + 31, &LocaleName, a3);
  std::wstring::assign((_QWORD *)v3 + 35, &LocaleName, v4);
  std::wstring::assign((_QWORD *)v3 + 39, &LocaleName, v5);
  *((_DWORD *)v3 + 86) = 0;
  v3 = (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)v3 + 32);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_18036F0F8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_18036F140);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_18036F118);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_18036F1A0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_18036F180);
}
