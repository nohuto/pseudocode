/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 * Callers:
 *     ??$BackgroundColorValue@AEAK@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z
 *     ??$BackgroundStickersSettingsClicked@AEAH@PersonalizeSettingsTelemetry@@SAXAEAH@Z
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z
 *     ??$ColorIndex@AEAH@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z
 *     ??$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z
 *     ??$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ??$LockScreenBackgroundTypeEvent@K@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAX$$QEAK@Z
 *     ??$SettingsToolCustomizeName@I@InputDialTelemetry@InputDial@@SAX$$QEAI@Z
 *     ??$TimeMillisecondsEvent@AEBI@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBI@Z
 *     ??$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ?AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z
 *     ?AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z
 *     ?JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z
 *     ?LogThemeCollectionCount@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXH@Z
 *     ?LowContrastColorCommitted@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXK@Z
 *     ?ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z
 *     ?ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z
 *     ?SnapAssistSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z
 *     ?SnapFillSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z
 *     ?TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5)
{
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  __int64 v8; // [rsp+58h] [rbp-20h]

  v7 = a5;
  v8 = 4LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 3u, &v6);
}
