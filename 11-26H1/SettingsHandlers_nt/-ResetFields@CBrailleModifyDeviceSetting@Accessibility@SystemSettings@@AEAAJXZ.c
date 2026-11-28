/*
 * XREFs of ?ResetFields@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@AEAAJXZ @ 0x180042D2C
 * Callers:
 *     ?SetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800440B0 (-SetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002CB98 (--0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002F248 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003003C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180035474 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::ResetFields(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this)
{
  __int64 v2; // rcx
  int DeviceInfoForId; // eax
  unsigned int v4; // ebx
  _BYTE v6[96]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v7[32]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  SystemSettings::Accessibility::BrailleDeviceInfo::BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v6);
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                      v2,
                      (__int64)this + 248,
                      (__int64)v6);
  v4 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    std::wstring::operator=((__int64)this + 280, (__int64)v7);
    *((_BYTE *)this + 312) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleModifyDeviceSetting *)((char *)this + 32),
      (const WCHAR *)&stru_1802F2560);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleModifyDeviceSetting *)((char *)this + 32),
      (const WCHAR *)&stru_1802F26A8);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB95,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)DeviceInfoForId);
  }
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v6);
  return v4;
}
