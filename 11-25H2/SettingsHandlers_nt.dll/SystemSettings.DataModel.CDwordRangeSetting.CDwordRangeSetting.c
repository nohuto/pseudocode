/*
 * XREFs of ??0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCCursorThicknessSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCursorThicknessSetting@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCDblClickSpeedSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDblClickSpeedSetting@DataModel@SystemSettings@@@12@XZ
 *     ??0AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@QEAA@PEAVAccessibleAudioControlSettingState@12@@Z
 *     ??0CClickLockTimeSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadFeedbackIntensity@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadPanSensitivity@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadZoomSensitivity@Input@SystemSettings@@QEAA@XZ
 *     ??0CMagnifierSpeedSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CMouseKeyRangeSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CMouseTrailsLengthSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CNarratorPitchSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CNarratorSpeedSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CNarratorVolumeSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CPITRSnapshotDiskUsage@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CReadingAssistCharacterSpacingSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CReadingAssistFontSizeSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CRegDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CTextToSpeechSpeedSetting@Speech@SystemSettings@@QEAA@XZ
 *     ??0CursorSizeSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CWindowTrackingTime@DataModel@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ
 */

SystemSettings::DataModel::CDwordRangeSetting *__fastcall SystemSettings::DataModel::CDwordRangeSetting::CDwordRangeSetting(
        SystemSettings::DataModel::CDwordRangeSetting *this)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::CDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
