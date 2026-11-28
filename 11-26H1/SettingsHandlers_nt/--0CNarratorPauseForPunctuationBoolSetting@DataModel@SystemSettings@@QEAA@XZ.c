/*
 * XREFs of ??0CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800828C4
 * Callers:
 *     ??$Make@VCNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x180081624 (--$Make@VCNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Micro.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800225B0 (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180058AB4 (--0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180087504 (-Register@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@Dat.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *__fastcall SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::CNarratorPauseForPunctuationBoolSetting(
        SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *this,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    this,
    a2);
  SystemSettings::DataModel::CInBoxATRegBoolSetting::CInBoxATRegBoolSetting((SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *)((char *)this + 32));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    (_QWORD *)this + 35,
    v3);
  *(_QWORD *)this = &SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::CCallback'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  *((_QWORD *)this + 35) = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Register(
    v4,
    this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    (char *)SystemSettings::DataModel::g_narratorVoicesSingleton,
    (__int64)this + 280);
  return this;
}
