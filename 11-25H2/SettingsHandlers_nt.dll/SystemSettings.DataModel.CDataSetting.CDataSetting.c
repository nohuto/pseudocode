/*
 * XREFs of ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCAutoplayContentHandler@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutoplayContentHandler@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCAutoplayKnownDevices@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutoplayKnownDevices@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCDirectAccessMediaItemHandler@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDirectAccessMediaItemHandler@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCNarratorMouseKeySettingsLink@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorMouseKeySettingsLink@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCSlideshowDuration@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowDuration@Personalization@SystemSettings@@@12@XZ
 *     ??$Make@VCTextSizeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTextSizeSetting@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VScreenTintColorFilterWarning@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VScreenTintColorFilterWarning@DataModel@SystemSettings@@@12@XZ
 *     ??$MakeAndInitialize@VCCursor@DataModel@SystemSettings@@UISettingItem@23@AEBIPEAG@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEBI$$QEAPEAG@Z
 *     ??$MakeAndInitialize@VDefenderHero@WindowsDefender@SystemSettings@@UISettingItem@DataModel@3@AEAPEBUSettingDBItem@53@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z
 *     ??0?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z
 *     ??0CBackgroundSourceManager@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@QEAA@XZ
 *     ??0CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@QEAA@XZ
 *     ??0CHighContrast@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CImageWithHistorySetting@@QEAA@XZ
 *     ??0CInputTouchpadIllustration@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@QEAA@XZ
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CMagnifierMonitorItem@DataModel@SystemSettings@@QEAA@XZ
 *     ??0ColorSetting_AccentColorValue@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CRadioInstanceListBase@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CSlideshowSourceManager@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0EISystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ
 *     ??0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenStatusSlot@Personalization@SystemSettings@@QEAA@XZ
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ
 *     ??0ThemeSettingItem@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ
 */

SystemSettings::DataModel::CDataSetting *__fastcall SystemSettings::DataModel::CDataSetting::CDataSetting(
        SystemSettings::DataModel::CDataSetting *this)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::CDataSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
