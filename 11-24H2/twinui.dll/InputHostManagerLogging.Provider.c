/*
 * XREFs of ?Provider@InputHostManagerLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??1Completer@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAA@XZ
 *     ?InputHostHiding_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z
 *     ?InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z
 *     ?InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@@Z
 *     ?InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z
 * Callees:
 *     ?get@?$static_lazy@VInputHostManagerLogging@@@details@wil@@QEAAPEAVInputHostManagerLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall InputHostManagerLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)*((_QWORD *)wil::details::static_lazy<InputHostManagerLogging>::get(
                                                      a1,
                                                      (void (__cdecl *)())_lambda_5d5ce01477171e7ec2fca8ebb4c93934_::_lambda_invoker_cdecl_)
                                        + 1);
}
