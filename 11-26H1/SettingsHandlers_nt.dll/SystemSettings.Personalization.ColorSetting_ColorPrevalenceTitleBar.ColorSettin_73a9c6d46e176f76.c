/*
 * XREFs of ??0ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CBoolSetting_UseSingleton@Personalization@SystemSettings@@QEAA@P6AJPEAE@ZP6AJE@Z@Z
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *__fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::ColorSetting_ColorPrevalenceTitleBar(
        SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *this)
{
  __int64 v2; // rcx

  SystemSettings::Personalization::CBoolSetting_UseSingleton::CBoolSetting_UseSingleton(
    this,
    (int (*)(unsigned __int8 *))SystemSettings::Personalization::ColorSingleton::get_IsColorPrevalenceTitleBar,
    (int (*)(unsigned __int8))SystemSettings::Personalization::ColorSingleton::set_IsColorPrevalenceTitleBar);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 28);
  *(_QWORD *)this = &SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 28) = &SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    v2,
    (__int64)this + 224);
  return this;
}
