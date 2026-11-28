/*
 * XREFs of ??0MagnifierGesturesEnabledSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CF23C
 * Callers:
 *     ??$Make@VMagnifierGesturesEnabledSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMagnifierGesturesEnabledSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800CC734 (--$Make@VMagnifierGesturesEnabledSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AC244 (--0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MTATG@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD5A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MTATG@@@details@wil@@QEAA_NW4Repo.c)
 */

SystemSettings::DataModel::MagnifierGesturesEnabledSetting *__fastcall SystemSettings::DataModel::MagnifierGesturesEnabledSetting::MagnifierGesturesEnabledSetting(
        SystemSettings::DataModel::MagnifierGesturesEnabledSetting *this)
{
  SystemSettings::DataModel::CInBoxATRegBoolSetting::CInBoxATRegBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::MagnifierGesturesEnabledSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MTATG>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MTATG>::GetImpl'::`2'::impl);
  return this;
}
