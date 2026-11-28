/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002BC8
 * Callers:
 *     ?ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ @ 0x180114370 (-ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?SpotlightEnabledViaProtocolLaunch@PersonalizeSettingsTelemetry@@SAXXZ @ 0x1801250D0 (-SpotlightEnabledViaProtocolLaunch@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?LockScreenUserClickedAddWidget@PersonalizeSettingsTelemetry@@SAXXZ @ 0x180165F34 (-LockScreenUserClickedAddWidget@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?LockScreenWidgetCustomizationProtocolWidgetNotFound@PersonalizeSettingsTelemetry@@SAXXZ @ 0x180165F84 (-LockScreenWidgetCustomizationProtocolWidgetNotFound@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?LockScreenWidgetSkipMigrateDetailStatus@PersonalizeSettingsTelemetry@@SAXXZ @ 0x180165FD4 (-LockScreenWidgetSkipMigrateDetailStatus@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?LockScreenWidgetStartMigrateDetailStatus@PersonalizeSettingsTelemetry@@SAXXZ @ 0x180166024 (-LockScreenWidgetStartMigrateDetailStatus@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?CopilotHWKeyNoAppsAvailablePrimaryButtonClicked@PersonalizeSettingsTelemetry@@SAXXZ @ 0x18017D2D0 (-CopilotHWKeyNoAppsAvailablePrimaryButtonClicked@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesBackgroundInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x180194980 (-ThemesBackgroundInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesColorInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x1801949D0 (-ThemesColorInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesMouseCursorInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x180194A20 (-ThemesMouseCursorInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesSoundsInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x180194A70 (-ThemesSoundsInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?PITRTelemetryInitialize@@YAJXZ @ 0x180254520 (-PITRTelemetryInitialize@@YAJXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001BCC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD v6[6]; // [rsp+30h] [rbp-48h] BYREF

  v6[4] = a5;
  v6[5] = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
