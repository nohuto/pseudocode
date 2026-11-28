/*
 * XREFs of ?Provider@CoCreateInstanceAsSystemTaskServerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1801272F0
 * Callers:
 *     ?zInternalStart@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180126DFC (-zInternalStart@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04.c)
 *     ?StopActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x180126E90 (-StopActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x1801270C0 (-StopActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x180210618 (-StartActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1802106B8 (-StartActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021FBB4 (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgR.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18022DFEC (--1-$_TlgActivityBase@V-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflector.c)
 *     ??$ObjectHandlerMetrics@AEA_KAEA_K@CoCreateInstanceAsSystemTelemetry@@SAXAEA_K0@Z @ 0x18034F488 (--$ObjectHandlerMetrics@AEA_KAEA_K@CoCreateInstanceAsSystemTelemetry@@SAXAEA_K0@Z.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x18034F520 (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?NotifyFailure@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18034F8B0 (-NotifyFailure@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$.c)
 *     ?StartActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x18034FE5C (-StartActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x18034FEFC (-StartActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?StopActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x180350080 (-StopActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x1803502B0 (-StopActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTaskServerLogging@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTaskServerLogging@@P6AXXZ@Z @ 0x180127310 (-get@-$static_lazy@VCoCreateInstanceAsSystemTaskServerLogging@@@details@wil@@QEAAPEAVCoCreateIns.c)
 */

const struct _tlgProvider_t *__fastcall CoCreateInstanceAsSystemTaskServerLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<CoCreateInstanceAsSystemTaskServerLogging>::get(
                                             a1,
                                             _lambda_f36148558feb05ee9317e3efb40067dd_::_lambda_invoker_cdecl_)
                                         + 8);
}
