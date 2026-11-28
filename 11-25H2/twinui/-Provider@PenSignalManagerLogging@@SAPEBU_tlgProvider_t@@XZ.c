/*
 * XREFs of ?Provider@PenSignalManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1802D3C48
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1802D2B10 (--1-$_TlgActivityBase@V-$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?NotifyFailure@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802D3800 (-NotifyFailure@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgRefl.c)
 *     ?PenAttached@PenSignalManagerTelemetry@@SAXXZ @ 0x1802D3B4C (-PenAttached@PenSignalManagerTelemetry@@SAXXZ.c)
 *     ?PenDetached@PenSignalManagerTelemetry@@SAXXZ @ 0x1802D3BA0 (-PenDetached@PenSignalManagerTelemetry@@SAXXZ.c)
 *     ?PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SAXXZ @ 0x1802D3BF4 (-PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SAXXZ.c)
 *     ?StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXPEBG@Z @ 0x1802D3E70 (-StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802D3F88 (-Stop@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_.c)
 *     ?StopActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@MEAAXXZ @ 0x1802D4070 (-StopActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VPenSignalManagerLogging@@@details@wil@@QEAAPEAVPenSignalManagerLogging@@P6AXXZ@Z @ 0x1802D42A8 (-get@-$static_lazy@VPenSignalManagerLogging@@@details@wil@@QEAAPEAVPenSignalManagerLogging@@P6AX.c)
 */

const struct _tlgProvider_t *__fastcall PenSignalManagerLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<PenSignalManagerLogging>::get(
                                             a1,
                                             _lambda_93c3f069a9fb90641732f45cb7193a43_::_lambda_invoker_cdecl_)
                                         + 8);
}
