/*
 * XREFs of ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCHighContrastActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastActiveSetting@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCUATrackingEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUATrackingEnabled@DataModel@SystemSettings@@@12@XZ
 *     ??0?$CGenericAsyncHelper@VCBoolSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CAdvancedKeyboardOption@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CHighContrastShortcutSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CLocationSyncEnabledSetting2@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CPITRToggle@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CSlowKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0LiveCaptionsQuickAction@DataModel@SystemSettings@@QEAA@XZ
 *     ??0VoiceTypingKeyEnabled@DataModel@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ
 */

SystemSettings::DataModel::CBoolSetting *__fastcall SystemSettings::DataModel::CBoolSetting::CBoolSetting(
        SystemSettings::DataModel::CBoolSetting *this)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::CBoolSetting_True::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
