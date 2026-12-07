/*
 * XREFs of ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@@12@XZ
 *     ??$Make@VCRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRegBoolSetting@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VLockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@@12@XZ
 *     ??$Make@VSearchAboveLock@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSearchAboveLock@Personalization@SystemSettings@@@12@XZ
 *     ??0AccessibilityRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0AIWallpaper@Personalization@SystemSettings@@QEAA@XZ
 *     ??0AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@QEAA@XZ
 *     ??0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ
 *     ??0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@QEAA@XZ
 *     ??0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ
 *     ??0CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@QEAA@XZ
 *     ??0CShareClearAndFlushSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CSlideshowAutoLock@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CVoiceTypingBooleanSetting@Speech@SystemSettings@@QEAA@XZ
 *     ??0LockScreenBackground3@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LogonScreenBackgroundUseColor@Personalization@SystemSettings@@QEAA@XZ
 *     ??0PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@QEAA@XZ
 *     ??0ScoobeToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ
 *     ??0TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  this->Ptr = &SystemSettings::DataModel::CRegBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
