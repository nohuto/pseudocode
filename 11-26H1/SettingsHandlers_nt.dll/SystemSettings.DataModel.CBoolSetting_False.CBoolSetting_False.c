/*
 * XREFs of ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCLanguagePersonalDataControlSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguagePersonalDataControlSetting@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VSoftLandingToggle@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSoftLandingToggle@NotificationsDataModel@SystemSettings@@@12@XZ
 *     ??$Make@VTaskbarAeroPeek@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarAeroPeek@Taskbar@SystemSettings@@@12@XZ
 *     ??$Make@VTaskbarLock@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarLock@Taskbar@SystemSettings@@@12@XZ
 *     ??$Make@VTaskbarSmallButtons@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarSmallButtons@Taskbar@SystemSettings@@@12@XZ
 *     ??$Make@VWindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VWinXCommandPrompt@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWinXCommandPrompt@Taskbar@SystemSettings@@@12@XZ
 *     ??0?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CBoolSetting_UseSingleton@Personalization@SystemSettings@@QEAA@P6AJPEAE@ZP6AJE@Z@Z
 *     ??0CClickLockSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CExtensionListItemSetting@DataModel@SystemSettings@@QEAA@PEAVCAppTileData@StorageSenseHandlers@2@@Z
 *     ??0CEyeControlStateSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CFindMyMousePersistentSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@QEAA@XZ
 *     ??0CInputHideMouseWhileTyping@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CInputMouseSnapToButton@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchEnableVisualFeedback@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadEnableTouchPad@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadTapAndDrag@Input@SystemSettings@@QEAA@XZ
 *     ??0CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CMaximizeWindowsSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CMousePointerShadowSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CMouseSonarSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CMouseTrailsSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CRadioInstance@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@QEAA@XZ
 *     ??0CWindowTrackingSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CWindowTrackingZorder@DataModel@SystemSettings@@QEAA@XZ
 *     ??0Feature_DITestHandler@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultimonEnabled@Taskbar@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingJointResize@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSAFlyout@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSgUpdate@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSnapBar@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ
 *     ??0RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ
 *     ??0RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ
 *     ??0ShellModeToggle@ShellMode@SystemSettings@@QEAA@XZ
 *     ??0TaskbarAutoHide@Taskbar@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 */

SystemSettings::DataModel::CBoolSetting_False *__fastcall SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(
        SystemSettings::DataModel::CBoolSetting_False *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CBoolSetting_True::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 11) = &SystemSettings::DataModel::CBoolSetting_False::s_defaultHandlerData;
  return this;
}
