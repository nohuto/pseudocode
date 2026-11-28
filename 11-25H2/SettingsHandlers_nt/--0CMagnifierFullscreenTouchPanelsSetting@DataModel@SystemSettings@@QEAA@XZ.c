/*
 * XREFs of ??0CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CEB34
 * Callers:
 *     ??$Make@VCMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800CC0A4 (--$Make@VCMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@$$V@Details@WRL@Micros.c)
 * Callees:
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AC244 (--0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x1800D7F80 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MFTPT@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD368 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MFTPT@@@details@wil@@QEAA_NW4Repo.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CMagnifierFullscreenTouchPanelsSetting *__fastcall SystemSettings::DataModel::CMagnifierFullscreenTouchPanelsSetting::CMagnifierFullscreenTouchPanelsSetting(
        SystemSettings::DataModel::CMagnifierFullscreenTouchPanelsSetting *this)
{
  SystemSettings::DataModel::CInBoxATRegBoolSetting::CInBoxATRegBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CMagnifierFullscreenTouchPanelsSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CMagnifierFullscreenTouchPanelsSetting::`vftable';
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFTPT>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MFTPT>::GetImpl'::`2'::impl);
  *((_BYTE *)this + 248) = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(2LL);
  return this;
}
