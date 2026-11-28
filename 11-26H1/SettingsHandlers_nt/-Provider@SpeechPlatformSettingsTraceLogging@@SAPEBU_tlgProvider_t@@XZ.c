/*
 * XREFs of ?Provider@SpeechPlatformSettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800D5924
 * Callers:
 *     ??$SpeechRecognizerRecognizedLanguage@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z @ 0x1800D3D54 (--$SpeechRecognizerRecognizedLanguage@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ.c)
 *     ??$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ@Z @ 0x1800D3DCC (--$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ.c)
 *     ??$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z @ 0x1800D3F58 (--$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z.c)
 *     ??$TextToSpeechVoice@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z @ 0x1800D3FD0 (--$TextToSpeechVoice@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VSpeechPlatformSettingsTraceLogging@@@details@wil@@QEAAPEAVSpeechPlatformSettingsTraceLogging@@P6AXXZ@Z @ 0x1800D6794 (-get@-$static_lazy@VSpeechPlatformSettingsTraceLogging@@@details@wil@@QEAAPEAVSpeechPlatformSett.c)
 */

const struct _tlgProvider_t *__fastcall SpeechPlatformSettingsTraceLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<SpeechPlatformSettingsTraceLogging>::get(
                                             a1,
                                             _lambda_d803ef671bcfac279c3f7298d2d2a9cf_::_lambda_invoker_cdecl_)
                                         + 8);
}
