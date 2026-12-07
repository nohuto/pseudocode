/*
 * XREFs of ??0MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VMagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CInBoxATRegListSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode
 */

SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting *__fastcall SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::MagnifierTextInsertionPointTrackingSetting(
        SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting *this)
{
  SystemSettings::DataModel::CInBoxATRegListSetting::CInBoxATRegListSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::`vftable';
  *((_BYTE *)this + 288) = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(2);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    (char *)&off_18041B960,
    (__int64)this + 208);
  return this;
}
