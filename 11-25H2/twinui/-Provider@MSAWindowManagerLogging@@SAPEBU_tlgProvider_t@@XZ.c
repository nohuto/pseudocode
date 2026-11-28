/*
 * XREFs of ?Provider@MSAWindowManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18003D3F8
 * Callers:
 *     ?StartActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x18003D358 (-StartActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180084DF0 (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?StopActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ @ 0x1800BCA60 (-StopActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801047D4 (-zInternalStart@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18010EA40 (--1-$_TlgActivityBase@V-$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?NotifyFailure@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180273EC0 (-NotifyFailure@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorT.c)
 *     ?StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x1802745B0 (-StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?StopActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ @ 0x180274650 (-StopActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VMSAWindowManagerLogging@@@details@wil@@QEAAPEAVMSAWindowManagerLogging@@P6AXXZ@Z @ 0x18003D4BC (-get@-$static_lazy@VMSAWindowManagerLogging@@@details@wil@@QEAAPEAVMSAWindowManagerLogging@@P6AX.c)
 */

const struct _tlgProvider_t *__fastcall MSAWindowManagerLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<MSAWindowManagerLogging>::get(
                                             a1,
                                             _lambda_ee38b9d7056d0b273ce2b9b483012c24_::_lambda_invoker_cdecl_)
                                         + 8);
}
