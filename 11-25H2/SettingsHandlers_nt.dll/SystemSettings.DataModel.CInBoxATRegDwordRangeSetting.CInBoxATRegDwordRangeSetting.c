/*
 * XREFs of ??0CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCMagnifierZoomLevelSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMagnifierZoomLevelSetting@DataModel@SystemSettings@@@12@XZ
 *     ??0CMagnifierDisplayCountSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@@Z
 *     ??0ColorFilteringGainSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@@Z
 *     ??0ColorFilteringIntensitySetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@@Z
 *     ??0ScreenTintIntensitySetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VScreenTintSettingState@DataModel@SystemSettings@@@std@@@Z
 *     ??0ScreenTintTintTypeSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VScreenTintSettingState@DataModel@SystemSettings@@@std@@@Z
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ
 */

SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *__fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::CInBoxATRegDwordRangeSetting(
        SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *this)
{
  SystemSettings::DataModel::CDwordRangeSetting::CDwordRangeSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 26);
  *(_QWORD *)this = &SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CMagnifierDisplayCountSetting::`vftable'{for `SystemSettings::DataModel::CInBoxATRegDwordRangeSetting'};
  *((_BYTE *)this + 244) = 0;
  return this;
}
