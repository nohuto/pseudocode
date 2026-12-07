/*
 * XREFs of ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@@12@XZ
 *     ??$Make@VCNarratorMathAutoZoomOut@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorMathAutoZoomOut@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCNarratorMathReadingEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorMathReadingEnabled@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCOverlappedContentSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOverlappedContentSetting@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VMultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@@12@XZ
 *     ??$Make@VPersonalizedOffers@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPersonalizedOffers@Personalization@SystemSettings@@@12@XZ
 *     ??$Make@VShellModeAppIconTouchImprovement@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModeAppIconTouchImprovement@ShellMode@SystemSettings@@@12@XZ
 *     ??$Make@VShellModeFileExplorerTouchImprovement@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModeFileExplorerTouchImprovement@ShellMode@SystemSettings@@@12@XZ
 *     ??$Make@VShellModeSearchBoxVisibilityTouchImprovement@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModeSearchBoxVisibilityTouchImprovement@ShellMode@SystemSettings@@@12@XZ
 *     ??$Make@VShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@@12@XZ
 *     ??$Make@VShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@@12@XZ
 *     ??$Make@VShoulderTap@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShoulderTap@Taskbar@SystemSettings@@@12@XZ
 *     ??$Make@VShoulderTapAudio@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShoulderTapAudio@Taskbar@SystemSettings@@@12@XZ
 *     ??$Make@VTaskbarBadging@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarBadging@Taskbar@SystemSettings@@@12@XZ
 *     ??$Make@VTaskbarPeople@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeople@Taskbar@SystemSettings@@@12@XZ
 *     ??$Make@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@@12@XZ
 *     ??$MakeAndInitialize@VCAutoplayEnabled@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCAutoplayEnabled@DataModel@SystemSettings@@@Z
 *     ??0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CDevicesPenEnableRipple@PenSettings@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadEdgeAutoPanningEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadFeedbackEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CLanguageWebContentControlSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CReadingAssistActivationSoundsSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CReadingAssistHighlightContentSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ
 *     ??0CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSnapTabs@MultiTasking@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  this->Ptr = &SystemSettings::DataModel::CBoolSetting_True::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[11].Ptr = &SystemSettings::DataModel::CBoolSetting_True::s_defaultHandlerData;
  return this;
}
