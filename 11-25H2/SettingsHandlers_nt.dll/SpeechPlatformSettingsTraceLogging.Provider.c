/*
 * XREFs of ?Provider@SpeechPlatformSettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$SpeechRecognizerRecognizedLanguage@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z
 *     ??$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ@Z
 *     ??$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z
 *     ??$TextToSpeechVoice@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z
 * Callees:
 *     ?get@?$static_lazy@VSpeechPlatformSettingsTraceLogging@@@details@wil@@QEAAPEAVSpeechPlatformSettingsTraceLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall SpeechPlatformSettingsTraceLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<SpeechPlatformSettingsTraceLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_d803ef671bcfac279c3f7298d2d2a9cf_::_lambda_invoker_cdecl_)[1];
}
