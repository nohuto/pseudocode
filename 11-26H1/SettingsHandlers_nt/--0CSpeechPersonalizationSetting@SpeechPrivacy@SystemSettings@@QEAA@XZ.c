/*
 * XREFs of ??0CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x1800CCEE0
 * Callers:
 *     ??$Make@VCSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@@12@XZ @ 0x1800CC9DC (--$Make@VCSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002D040 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNoCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180058B24 (--0CNoCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@.c)
 *     ?Register@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800CDF44 (-Register@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Syste.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *__fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::CSpeechPersonalizationSetting(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CNoCallback::CNoCallback(
    (_QWORD *)this + 27,
    v2);
  *(_QWORD *)this = &SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  *((_DWORD *)this + 62) = 1;
  *((_DWORD *)this + 50) = 2;
  *((_BYTE *)this + 164) = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::Register(
    v3,
    (char *)this + 216);
  return this;
}
