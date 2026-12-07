/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z
 * Callers:
 *     ??$Allocated@AEAPEBG@DelayAllocateTLSTelemetry@@SAXAEAPEBG@Z
 *     ??$AvailableWidgetsInSettings@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0BL@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0BL@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0BN@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0BN@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0CA@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0CA@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0CD@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0CD@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0CJ@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0CJ@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0CL@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0CL@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0DG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DG@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0DL@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DL@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0DM@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DM@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0EF@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EF@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0EG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EG@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0IA@G@AccessibilitySettingsTelemetry@@SAXAEAY0IA@G@Z
 *     ??$BrailleFoDInstallStatus@PEBG@AccessibilitySettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??$CopilotHWKeyValueUpdated@AEAY06$$CBG@PersonalizeSettingsTelemetry@@SAXAEAY06$$CBG@Z
 *     ??$CopilotHWKeyValueUpdated@AEBQEBG@PersonalizeSettingsTelemetry@@SAXAEBQEBG@Z
 *     ??$LockScreenDeleteWidgetAsyncCalled@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??$LockScreenSettingsListNewWidgetAdded@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??$LockScreenSettingsListWidgetAdded@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??$LockScreenSettingsListWidgetRemoved@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??$LockScreenUserClickedAddWidgetWithLaunchId@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??$LockScreenUserClickedCustomizeWidget@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??$LockScreenUserClickedRemoveWidget@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??$LockScreenUserLaunchedCustomizeWidgetFromProtocol@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??$LockScreenWidgetCustomizationWindowClosed@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??$LockScreenWidgetCustomizeViewCreated@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??$MagnifierModifierKey@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z
 *     ??$NarratorCapitalizationReading@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z
 *     ??$UserVerbosityLevel@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        __int64 a6)
{
  const WCHAR *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+30h] [rbp-58h] BYREF
  const WCHAR *v12; // [rsp+50h] [rbp-38h]
  int v13; // [rsp+58h] [rbp-30h]
  int v14; // [rsp+5Ch] [rbp-2Ch]
  __int64 v15; // [rsp+60h] [rbp-28h]
  __int64 v16; // [rsp+68h] [rbp-20h]

  v15 = a6;
  v16 = 8LL;
  v7 = *a5;
  if ( *a5 )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( v7[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v7 = &LocaleName;
    v9 = 2;
  }
  v13 = v9;
  v12 = v7;
  v14 = 0;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 4u, &v11);
}
