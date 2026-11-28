/*
 * XREFs of ??0CInputTouchEnableVisualFeedback@Input@SystemSettings@@QEAA@XZ @ 0x1801C1EE4
 * Callers:
 *     ??$Make@VCInputTouchEnableVisualFeedback@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchEnableVisualFeedback@Input@SystemSettings@@@12@XZ @ 0x1801C1DC4 (--$Make@VCInputTouchEnableVisualFeedback@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800225B0 (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x18004B974 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchEnableVisualFeedback *__fastcall SystemSettings::Input::CInputTouchEnableVisualFeedback::CInputTouchEnableVisualFeedback(
        SystemSettings::Input::CInputTouchEnableVisualFeedback *this)
{
  __int64 v2; // rdx

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    (_QWORD *)this + 26,
    v2);
  *(_QWORD *)this = &SystemSettings::Input::CInputTouchEnableVisualFeedback::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::NotificationsDataModel::ScoobeToggle::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    (char *)&SystemSettings::Input::g_inputTouchSingleton,
    (__int64)this + 208);
  return this;
}
