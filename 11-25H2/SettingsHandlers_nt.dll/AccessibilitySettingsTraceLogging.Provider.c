/*
 * XREFs of ?Provider@AccessibilitySettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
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
 *     ??$ColorFilterWithOptions@AEAKAEAKAEAK@AccessibilitySettingsTelemetry@@SAXAEAK00@Z
 *     ??$LiveCaptionsIncludeScreenReaderAudioToggle@AEA_N@AccessibilitySettingsTelemetry@@SAXAEA_N@Z
 *     ??$LiveCaptionsQuickActionToggle@AEA_N@AccessibilitySettingsTelemetry@@SAXAEA_N@Z
 *     ??$LiveCaptionsTranscriptRecordingLengthChanged@AEBK@AccessibilitySettingsTelemetry@@SAXAEBK@Z
 *     ??$MagnifierModifierKey@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z
 *     ??$MagnifierTextCaretCentering@_K@AccessibilitySettingsTelemetry@@SAX$$QEA_K@Z
 *     ??$MagnifierZoomLevel@AEAK@AccessibilitySettingsTelemetry@@SAXAEAK@Z
 *     ??$NarratorCapitalizationReading@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z
 *     ??$ScrollBarWidthChanged@AEBK@AccessibilitySettingsTelemetry@@SAXAEBK@Z
 *     ??$SoundSentryChangedSettingModern@AEAKAEAJ@AccessibilitySettingsTelemetry@@SAXAEAKAEAJ@Z
 *     ??$UserVerbosityLevel@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z
 * Callees:
 *     ?get@?$static_lazy@VAccessibilitySettingsTraceLogging@@@details@wil@@QEAAPEAVAccessibilitySettingsTraceLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall AccessibilitySettingsTraceLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<AccessibilitySettingsTraceLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_91053f1c33a8d60f5c719a7612d63ba1_::_lambda_invoker_cdecl_)[1];
}
