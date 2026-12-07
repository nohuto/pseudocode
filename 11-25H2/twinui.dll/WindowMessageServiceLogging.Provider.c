/*
 * XREFs of ?Provider@WindowMessageServiceLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$OnDevicePostureChange@AEB_N@WindowMessageServiceTelemetry@@SAXAEB_N@Z
 *     ??$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z
 *     ??1?$_TlgActivityBase@V?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ
 *     ?StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@MEAAXXZ
 *     ?zInternalStart@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall WindowMessageServiceLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)*((_QWORD *)wil::details::static_lazy<WindowMessageServiceLogging>::get(
                                                      a1,
                                                      (void (__cdecl *)())_lambda_7d96ac0ee66ba536cee93ca71a136a4c_::_lambda_invoker_cdecl_)
                                        + 1);
}
