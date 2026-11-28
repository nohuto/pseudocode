/*
 * XREFs of ??0CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180082B20
 * Callers:
 *     ??$Make@VCNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@@12@XZ @ 0x1800817DC (--$Make@VCNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180058A54 (--0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting *__fastcall SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::CNarratorScriptCheckDisplaySetting(
        SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting *this)
{
  __int64 v2; // rdx

  SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    (_QWORD *)this + 26,
    v2);
  *(_QWORD *)this = &SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCanLocateString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::WDIWarning::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::`vftable';
  *((_BYTE *)this + 240) = 0;
  *((_BYTE *)this + 252) = 0;
  return this;
}
