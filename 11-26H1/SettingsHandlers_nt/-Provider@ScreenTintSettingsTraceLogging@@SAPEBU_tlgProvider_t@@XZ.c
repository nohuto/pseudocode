/*
 * XREFs of ?Provider@ScreenTintSettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18008D2D0
 * Callers:
 *     ??$ScreenTintCustomColorChanged@AEAI@ScreenTintSettingsTelemetry@@SAXAEAI@Z @ 0x18008A640 (--$ScreenTintCustomColorChanged@AEAI@ScreenTintSettingsTelemetry@@SAXAEAI@Z.c)
 *     ??$ScreenTintIntensityChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z @ 0x18008A6AC (--$ScreenTintIntensityChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z.c)
 *     ??$ScreenTintToggled@AEA_NAEAK@ScreenTintSettingsTelemetry@@SAXAEA_NAEAK@Z @ 0x18008A718 (--$ScreenTintToggled@AEA_NAEAK@ScreenTintSettingsTelemetry@@SAXAEA_NAEAK@Z.c)
 *     ??$ScreenTintTypeChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z @ 0x18008A7F0 (--$ScreenTintTypeChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VScreenTintSettingsTraceLogging@@@details@wil@@QEAAPEAVScreenTintSettingsTraceLogging@@P6AXXZ@Z @ 0x18008E7CC (-get@-$static_lazy@VScreenTintSettingsTraceLogging@@@details@wil@@QEAAPEAVScreenTintSettingsTrac.c)
 */

const struct _tlgProvider_t *__fastcall ScreenTintSettingsTraceLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<ScreenTintSettingsTraceLogging>::get(
                                             a1,
                                             _lambda_8c0775840c37c7e4e6e2e6a26a0a3d5e_::_lambda_invoker_cdecl_)
                                         + 8);
}
