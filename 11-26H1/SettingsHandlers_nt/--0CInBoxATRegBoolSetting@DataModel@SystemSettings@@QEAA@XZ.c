/*
 * XREFs of ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180058AB4
 * Callers:
 *     ??0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x180058B4C (--0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VColorFilteringSetti.c)
 *     ??$Make@VCKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x18007332C (--$Make@VCKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ??$Make@VCInBoxATRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInBoxATRegBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x180075E10 (--$Make@VCInBoxATRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??$Make@VCMagnifierTrackingSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMagnifierTrackingSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800762A4 (--$Make@VCMagnifierTrackingSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??0CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180078670 (--0CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x180080F88 (--$Make@VCNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     ??$Make@VCNarratorScriptingRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorScriptingRegBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x18008186C (--$Make@VCNarratorScriptingRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??0CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800828C4 (--0CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180082A54 (--0CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0ScreenTintActiveSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VScreenTintSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x18008AF14 (--0ScreenTintActiveSetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VScreenTintSettingState@.c)
 * Callees:
 *     ??0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180090F30 (--0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CInBoxATRegBoolSetting *__fastcall SystemSettings::DataModel::CInBoxATRegBoolSetting::CInBoxATRegBoolSetting(
        SystemSettings::DataModel::CInBoxATRegBoolSetting *this)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::CInBoxATBoolStateSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CNarratorScriptingRegBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  return this;
}
