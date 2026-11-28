/*
 * XREFs of ??0CBrailleDriverSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D2F4
 * Callers:
 *     ??$Make@VCBrailleDriverSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleDriverSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180027704 (--$Make@VCBrailleDriverSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002DC40 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800419DC (-Register@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@D.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Accessibility::CBrailleDriverSetting *__fastcall SystemSettings::Accessibility::CBrailleDriverSetting::CBrailleDriverSetting(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        __int64 a2)
{
  __int64 v3; // rcx
  const char *v4; // r9
  SystemSettings::Accessibility::CBrailleDriverSetting *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
      this,
      a2);
    SystemSettings::DataModel::CListSetting::CListSetting((SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32));
    *(_QWORD *)this = &SystemSettings::Accessibility::CBrailleDriverSetting::`vftable';
    *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleDriverSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)this + 7) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_BYTE *)this + 240) = 0;
    *((_DWORD *)this + 61) = 0;
    std::wstring::wstring((_QWORD *)this + 31);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
      v3,
      this);
    result = this;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xE48,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      v4);
    throw;
  }
  return result;
}
