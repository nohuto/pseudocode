/*
 * XREFs of ??0CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCInputTouchPadMouseConnectionStatus@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchPadMouseConnectionStatus@Input@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 *     ?Register@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

SystemSettings::Input::CInputTouchPadMouseConnectionStatus *__fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::CInputTouchPadMouseConnectionStatus(
        SystemSettings::Input::CInputTouchPadMouseConnectionStatus *this)
{
  __int64 v2; // rcx
  SystemSettings::Input::CInputTouchPadSingleton *v3; // rcx

  SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 26);
  *(_QWORD *)this = &SystemSettings::Input::CInputTouchPadMouseConnectionStatus::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCanLocateString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::WDIWarning::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Input::CInputTouchPadMouseConnectionStatus::`vftable';
  *((_BYTE *)this + 240) = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Register(
    v2,
    (__int64)this + 208);
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v3);
  return this;
}
