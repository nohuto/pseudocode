/*
 * XREFs of ??0CInputTouchPadPressureAutoPanningEnabled@Input@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCInputTouchPadPressureAutoPanningEnabled@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchPadPressureAutoPanningEnabled@Input@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 *     ?Register@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

SystemSettings::Input::CInputTouchPadPressureAutoPanningEnabled *__fastcall SystemSettings::Input::CInputTouchPadPressureAutoPanningEnabled::CInputTouchPadPressureAutoPanningEnabled(
        SystemSettings::Input::CInputTouchPadPressureAutoPanningEnabled *this)
{
  __int64 v2; // rcx
  SystemSettings::Input::CInputTouchPadSingleton *v3; // rcx

  SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 26);
  *(_QWORD *)this = &SystemSettings::Input::CInputTouchPadPressureAutoPanningEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Input::CInputTouchPadPressureAutoPanningEnabled::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Register(
    v2,
    (__int64)this + 208);
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v3);
  return this;
}
