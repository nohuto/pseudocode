/*
 * XREFs of ??0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ
 * Callers:
 *     ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z
 *     ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?ResetFields@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@AEAAJXZ
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 */

SystemSettings::Accessibility::BrailleDeviceInfo *__fastcall SystemSettings::Accessibility::BrailleDeviceInfo::BrailleDeviceInfo(
        SystemSettings::Accessibility::BrailleDeviceInfo *this)
{
  std::wstring::wstring(this);
  std::wstring::wstring((_QWORD *)this + 4);
  std::wstring::wstring((_QWORD *)this + 8);
  std::wstring::wstring((_QWORD *)this + 12);
  return this;
}
