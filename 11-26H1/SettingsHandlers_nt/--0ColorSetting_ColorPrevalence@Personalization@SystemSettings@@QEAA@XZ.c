/*
 * XREFs of ??0ColorSetting_ColorPrevalence@Personalization@SystemSettings@@QEAA@XZ @ 0x18012E654
 * Callers:
 *     ??$Make@VColorSetting_ColorPrevalence@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_ColorPrevalence@Personalization@SystemSettings@@@12@XZ @ 0x18012DE60 (--$Make@VColorSetting_ColorPrevalence@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CBoolSetting_UseSingleton@Personalization@SystemSettings@@QEAA@P6AJPEAE@ZP6AJE@Z@Z @ 0x18012E38C (--0CBoolSetting_UseSingleton@Personalization@SystemSettings@@QEAA@P6AJPEAE@ZP6AJE@Z@Z.c)
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180132B44 (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Personalization::ColorSetting_ColorPrevalence *__fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalence::ColorSetting_ColorPrevalence(
        SystemSettings::Personalization::ColorSetting_ColorPrevalence *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  SystemSettings::Personalization::CBoolSetting_UseSingleton::CBoolSetting_UseSingleton(
    this,
    (int (*)(unsigned __int8 *))SystemSettings::Personalization::ColorSingleton::get_IsColorPrevalence,
    (int (*)(unsigned __int8))SystemSettings::Personalization::ColorSingleton::set_IsColorPrevalence);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    (_QWORD *)this + 28,
    v2);
  *(_QWORD *)this = &SystemSettings::Personalization::ColorSetting_ColorPrevalence::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 28) = &SystemSettings::Personalization::ColorSetting_ColorPrevalence::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    v3,
    (char *)this + 224);
  return this;
}
