/*
 * XREFs of ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AF758
 * Callers:
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800AE78C (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z @ 0x1800AFDD0 (-ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z.c)
 *     ??$Setting27923870Changed@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801DE6BC (--$Setting27923870Changed@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$Setting27924070Changed@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801DE72C (--$Setting27924070Changed@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$SnapBarSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801DE79C (--$SnapBarSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$SnapPivotModelSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801DE80C (--$SnapPivotModelSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$SnapTabsSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801DE87C (--$SnapTabsSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z @ 0x1801DE98C (--$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z.c)
 *     ?AeroShakeEnabledSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801E3A6C (-AeroShakeEnabledSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801E3ADC (-AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?Feature_DITestSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801E4470 (-Feature_DITestSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801E571C (-JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?SnapAssistSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801E6E74 (-SnapAssistSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?SnapFillSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801E6ED0 (-SnapFillSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z @ 0x1801EBA5C (-AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z @ 0x1801EC4C4 (-TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800B00C0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 */

const struct _tlgProvider_t *__fastcall WindowManagementLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<WindowManagementLogging>::get(
                                             a1,
                                             _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)
                                         + 8);
}
