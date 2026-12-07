/*
 * XREFs of ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@@12@XZ
 *     ??$Make@VCOverlappedContentSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOverlappedContentSetting@DataModel@SystemSettings@@@12@XZ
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
 *     ??0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CAutoplayEnabled@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CDevicesPenEnableRipple@PenSettings@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadEdgeAutoPanningEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadFeedbackEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadPressureAutoPanningEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CLanguageWebContentControlSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ
 *     ??0CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSnapTabs@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0PersonalizedOffers@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 */

SystemSettings::DataModel::CBoolSetting_True *__fastcall SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(
        SystemSettings::DataModel::CBoolSetting_True *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CBoolSetting_True::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 11) = &SystemSettings::DataModel::CBoolSetting_True::s_defaultHandlerData;
  return this;
}
