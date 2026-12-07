/*
 * XREFs of ??0VoiceTypingKeyEnabled@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VVoiceTypingKeyEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VVoiceTypingKeyEnabled@DataModel@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ?InitializePolicyValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@AEAAXXZ
 *     ?Register@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

SystemSettings::DataModel::VoiceTypingKeyEnabled *__fastcall SystemSettings::DataModel::VoiceTypingKeyEnabled::VoiceTypingKeyEnabled(
        SystemSettings::DataModel::VoiceTypingKeyEnabled *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 26);
  *(_QWORD *)this = &SystemSettings::DataModel::VoiceTypingKeyEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::AccessibilityRegBoolSetting::`vftable';
  *((_WORD *)this + 120) = 0;
  SystemSettings::DataModel::VoiceTypingKeyEnabled::InitializePolicyValue(this);
  SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::Register(
    v2,
    (__int64)this + 208);
  return this;
}
