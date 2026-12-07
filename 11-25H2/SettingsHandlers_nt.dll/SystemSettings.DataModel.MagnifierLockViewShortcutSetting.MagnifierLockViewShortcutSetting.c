/*
 * XREFs of ??0MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VMagnifierLockViewShortcutSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMagnifierLockViewShortcutSetting@DataModel@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CInBoxATRegListSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MLAM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     SystemSettings::DataModel::IsMagnifierMultiMonitorZoomOn
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::MagnifierLockViewShortcutSetting *__fastcall SystemSettings::DataModel::MagnifierLockViewShortcutSetting::MagnifierLockViewShortcutSetting(
        SystemSettings::DataModel::MagnifierLockViewShortcutSetting *this)
{
  SystemSettings::DataModel::CInBoxATRegListSetting::CInBoxATRegListSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::MagnifierLockViewShortcutSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::MagnifierLockViewShortcutSetting::`vftable';
  *((_BYTE *)this + 288) = SystemSettings::DataModel::IsMagnifierMultiMonitorZoomOn();
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MLAM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MLAM>::GetImpl'::`2'::impl);
  return this;
}
