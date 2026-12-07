/*
 * XREFs of ?Provider@CAppLifeCycle_UILogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??1Completer@?$static_lazy@VAppSwitchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ
 *     ?AppLaunched_@AppLaunchTelemetry@PerfTrack@@QEAAXW4Location@2@PEBG_N@Z
 *     ?AppSwitched_@AppSwitchTelemetry@PerfTrack@@QEAAXW4SwitchLocation@2@PEBGW4SwitchInvokeMethod@2@1@Z
 * Callees:
 *     ?get@?$static_lazy@VCAppLifeCycle_UILogging@@@details@wil@@QEAAPEAVCAppLifeCycle_UILogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall CAppLifeCycle_UILogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<CAppLifeCycle_UILogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_692b62e119e69287558415adb7754127_::_lambda_invoker_cdecl_)[1];
}
