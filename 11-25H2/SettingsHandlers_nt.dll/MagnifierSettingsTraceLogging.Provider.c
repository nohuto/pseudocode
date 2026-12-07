/*
 * XREFs of ?Provider@MagnifierSettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$MagnifierGesturesSettingsAppToggled@AEBQEBGAEA_N@MagnifierSettingsTelemetry@@SAXAEBQEBGAEA_N@Z
 *     ??$MagnifierShortcutKeySettingsAppToggled@AEA_N@MagnifierSettingsTelemetry@@SAXAEA_N@Z
 *     ??$PerMonitorZoomSettingsAppToggled@AEA_NAEB_N@MagnifierSettingsTelemetry@@SAXAEA_NAEB_N@Z
 * Callees:
 *     ?get@?$static_lazy@VMagnifierSettingsTraceLogging@@@details@wil@@QEAAPEAVMagnifierSettingsTraceLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall MagnifierSettingsTraceLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<MagnifierSettingsTraceLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_120b70e9bf2768a8ec02c74ad9ff8d3f_::_lambda_invoker_cdecl_)[1];
}
