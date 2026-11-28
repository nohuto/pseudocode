/*
 * XREFs of ??0VoiceTypingAdvancedOptionsSetting@Speech@SystemSettings@@QEAA@XZ @ 0x1801280C0
 * Callers:
 *     ??$Make@VVoiceTypingAdvancedOptionsSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VVoiceTypingAdvancedOptionsSetting@Speech@SystemSettings@@@12@XZ @ 0x180126374 (--$Make@VVoiceTypingAdvancedOptionsSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AC1E4 (--0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012CEF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4Repo.c)
 */

SystemSettings::Speech::VoiceTypingAdvancedOptionsSetting *__fastcall SystemSettings::Speech::VoiceTypingAdvancedOptionsSetting::VoiceTypingAdvancedOptionsSetting(
        SystemSettings::Speech::VoiceTypingAdvancedOptionsSetting *this)
{
  SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(this);
  *(_QWORD *)this = &SystemSettings::Speech::VoiceTypingAdvancedOptionsSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCanLocateString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::WDIWarning::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CDVTM>::GetImpl'::`2'::impl);
  return this;
}
