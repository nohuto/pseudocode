/*
 * XREFs of ?Provider@PenSettingsLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??1Completer@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ
 *     ?ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z
 *     ?ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z
 * Callees:
 *     ?get@?$static_lazy@VPenSettingsLogging@@@details@wil@@QEAAPEAVPenSettingsLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall PenSettingsLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<PenSettingsLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_69484c49dd24e69b3329e5794dcebd1b_::_lambda_invoker_cdecl_)[1];
}
