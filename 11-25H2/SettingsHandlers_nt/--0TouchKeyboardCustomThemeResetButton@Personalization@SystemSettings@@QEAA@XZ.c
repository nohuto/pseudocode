/*
 * XREFs of ??0TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@QEAA@XZ @ 0x1801E4230
 * Callers:
 *     ??$Make@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@@12@XZ @ 0x1801E314C (--$Make@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@$$V@Details@WRL@Mic.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004634C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180075FB0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801EA37C (-Register@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettin.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton::TouchKeyboardCustomThemeResetButton(
        SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 27);
  *(_QWORD *)this = &SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  *((_DWORD *)this + 50) = 2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Register(
    v2,
    (char *)this + 216);
  return this;
}
