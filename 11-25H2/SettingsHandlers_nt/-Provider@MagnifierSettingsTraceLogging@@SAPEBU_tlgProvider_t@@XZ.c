/*
 * XREFs of ?Provider@MagnifierSettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800D8D0C
 * Callers:
 *     ??$MagnifierGesturesSettingsAppToggled@AEBQEBGAEA_N@MagnifierSettingsTelemetry@@SAXAEBQEBGAEA_N@Z @ 0x1800CBCB0 (--$MagnifierGesturesSettingsAppToggled@AEBQEBGAEA_N@MagnifierSettingsTelemetry@@SAXAEBQEBGAEA_N@.c)
 *     ??$MagnifierShortcutKeySettingsAppToggled@AEA_N@MagnifierSettingsTelemetry@@SAXAEA_N@Z @ 0x1800CBDAC (--$MagnifierShortcutKeySettingsAppToggled@AEA_N@MagnifierSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$PerMonitorZoomSettingsAppToggled@AEA_NAEB_N@MagnifierSettingsTelemetry@@SAXAEA_NAEB_N@Z @ 0x1800CCF68 (--$PerMonitorZoomSettingsAppToggled@AEA_NAEB_N@MagnifierSettingsTelemetry@@SAXAEA_NAEB_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VMagnifierSettingsTraceLogging@@@details@wil@@QEAAPEAVMagnifierSettingsTraceLogging@@P6AXXZ@Z @ 0x1800DD998 (-get@-$static_lazy@VMagnifierSettingsTraceLogging@@@details@wil@@QEAAPEAVMagnifierSettingsTraceL.c)
 */

const struct _tlgProvider_t *__fastcall MagnifierSettingsTraceLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<MagnifierSettingsTraceLogging>::get(
                                             a1,
                                             _lambda_120b70e9bf2768a8ec02c74ad9ff8d3f_::_lambda_invoker_cdecl_)
                                         + 8);
}
