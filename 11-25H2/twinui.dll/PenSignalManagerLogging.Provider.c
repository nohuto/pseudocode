/*
 * XREFs of ?Provider@PenSignalManagerLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?PenAttached@PenSignalManagerTelemetry@@SAXXZ
 *     ?PenDetached@PenSignalManagerTelemetry@@SAXXZ
 *     ?PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SAXXZ
 *     ?StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@MEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VPenSignalManagerLogging@@@details@wil@@QEAAPEAVPenSignalManagerLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall PenSignalManagerLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<PenSignalManagerLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_93c3f069a9fb90641732f45cb7193a43_::_lambda_invoker_cdecl_)[1];
}
