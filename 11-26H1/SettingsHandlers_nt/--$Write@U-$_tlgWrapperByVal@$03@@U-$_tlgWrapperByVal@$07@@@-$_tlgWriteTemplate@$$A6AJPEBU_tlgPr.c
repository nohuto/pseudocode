/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800026A8
 * Callers:
 *     ??$MagnifierZoomLevel@AEAK@AccessibilitySettingsTelemetry@@SAXAEAK@Z @ 0x180075DA4 (--$MagnifierZoomLevel@AEAK@AccessibilitySettingsTelemetry@@SAXAEAK@Z.c)
 *     ??$ScreenTintCustomColorChanged@AEAI@ScreenTintSettingsTelemetry@@SAXAEAI@Z @ 0x18008A640 (--$ScreenTintCustomColorChanged@AEAI@ScreenTintSettingsTelemetry@@SAXAEAI@Z.c)
 *     ??$ScreenTintIntensityChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z @ 0x18008A6AC (--$ScreenTintIntensityChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z.c)
 *     ??$ScreenTintTypeChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z @ 0x18008A7F0 (--$ScreenTintTypeChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z.c)
 *     ?Invoke@CActivationGetHelpActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800A3960 (-Invoke@CActivationGetHelpActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800A3AC0 (-Invoke@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ??$NetworkConnectivityStatus@AEAW4NetworkConnectivityLevel@Connectivity@Networking@Windows@@@VoiceDownloadTelemetry@@SAXAEAW4NetworkConnectivityLevel@Connectivity@Networking@Windows@@@Z @ 0x1800CF4FC (--$NetworkConnectivityStatus@AEAW4NetworkConnectivityLevel@Connectivity@Networking@Windows@@@Voi.c)
 *     ??$WindowsUpdateQueryStatus@AEAJ@VoiceDownloadTelemetry@@SAXAEAJ@Z @ 0x1800D73FC (--$WindowsUpdateQueryStatus@AEAJ@VoiceDownloadTelemetry@@SAXAEAJ@Z.c)
 *     ??$BroadcastColorChangeMessage@K@ImmersiveColorTelemetry@@SAX$$QEAK@Z @ 0x18012D784 (--$BroadcastColorChangeMessage@K@ImmersiveColorTelemetry@@SAX$$QEAK@Z.c)
 *     ??$ColorModeChanged@W4ColorModeTypes@PersonalizationTelemetryTypes@@@PersonalizeSettingsTelemetry@@SAX$$QEAW4ColorModeTypes@PersonalizationTelemetryTypes@@@Z @ 0x18012D8D4 (--$ColorModeChanged@W4ColorModeTypes@PersonalizationTelemetryTypes@@@PersonalizeSettingsTelemetr.c)
 *     ??$LockScreenWidgetRendererCreateFailed@W4RendererCreationFailedReasons@PersonalizationTelemetryTypes@@@PersonalizeSettingsTelemetry@@SAX$$QEAW4RendererCreationFailedReasons@PersonalizationTelemetryTypes@@@Z @ 0x18014B3A8 (--$LockScreenWidgetRendererCreateFailed@W4RendererCreationFailedReasons@PersonalizationTelemetry.c)
 *     ??$CopilotHWKeyAppPickerLength@_K@PersonalizeSettingsTelemetry@@SAX$$QEA_K@Z @ 0x180179558 (--$CopilotHWKeyAppPickerLength@_K@PersonalizeSettingsTelemetry@@SAX$$QEA_K@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001BCC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD v7[8]; // [rsp+30h] [rbp-58h] BYREF

  v7[6] = a6;
  v7[4] = a5;
  v7[5] = 4LL;
  v7[7] = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
