/*
 * XREFs of ??0CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EEDEC
 * Callers:
 *     ??0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x1800AC418 (--0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VColorFilteringS.c)
 *     ??0ColorFilteringGainSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x1800AC57C (--0ColorFilteringGainSetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VColorFilteringSetting.c)
 *     ??0ColorFilteringIntensitySetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x1800AC6E0 (--0ColorFilteringIntensitySetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VColorFilteringSe.c)
 *     ??$Make@VCMagnifierZoomLevelSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMagnifierZoomLevelSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800CC648 (--$Make@VCMagnifierZoomLevelSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ??0CMagnifierDisplayCountSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CE95C (--0CMagnifierDisplayCountSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0ScreenTintIntensitySetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VScreenTintSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x1800E8EF4 (--0ScreenTintIntensitySetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VScreenTintSettingSta.c)
 *     ??0ScreenTintTintTypeSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VScreenTintSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x1800E9064 (--0ScreenTintTintTypeSetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VScreenTintSettingStat.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004634C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006B0D4 (--0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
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
