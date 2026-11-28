/*
 * XREFs of ??0CVoiceTypingShortcutSetting@Speech@SystemSettings@@QEAA@XZ @ 0x180127FE4
 * Callers:
 *     ??$Make@VCVoiceTypingShortcutSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVoiceTypingShortcutSetting@Speech@SystemSettings@@@12@XZ @ 0x180126264 (--$Make@VCVoiceTypingShortcutSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     ??0CRegDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180127D6C (--0CRegDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Speech::CVoiceTypingShortcutSetting *__fastcall SystemSettings::Speech::CVoiceTypingShortcutSetting::CVoiceTypingShortcutSetting(
        SystemSettings::Speech::CVoiceTypingShortcutSetting *this)
{
  SystemSettings::DataModel::CRegDwordRangeSetting::CRegDwordRangeSetting(this);
  *(_QWORD *)this = &SystemSettings::Speech::CVoiceTypingShortcutSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
