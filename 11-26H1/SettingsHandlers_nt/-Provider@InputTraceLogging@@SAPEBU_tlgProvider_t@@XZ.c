/*
 * XREFs of ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180261740
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VInputTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x18025E844 (--1-$_TlgActivityBase@V-$ActivityData@VInputTraceLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??1Completer@?$static_lazy@VInputTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x18025E8A8 (--1Completer@-$static_lazy@VInputTraceLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?NotifyFailure@?$ActivityBase@VInputTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802611F0 (-NotifyFailure@-$ActivityBase@VInputTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?PreloadRegKeyChangedEvent@InputTraceLoggingTelemetry@@SAXPEBG00@Z @ 0x18026168C (-PreloadRegKeyChangedEvent@InputTraceLoggingTelemetry@@SAXPEBG00@Z.c)
 *     ?StartActivity@InstallLayoutOrTipPrivateWorker@InputTraceLoggingTelemetry@@QEAAXXZ @ 0x1802622C8 (-StartActivity@InstallLayoutOrTipPrivateWorker@InputTraceLoggingTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VInputTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180262360 (-Stop@-$ActivityBase@VInputTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?StopActivity@InstallLayoutOrTipPrivateWorker@InputTraceLoggingTelemetry@@MEAAXXZ @ 0x180262430 (-StopActivity@InstallLayoutOrTipPrivateWorker@InputTraceLoggingTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VInputTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180262FC8 (-zInternalStart@-$ActivityBase@VInputTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 * Callees:
 *     ?get@?$static_lazy@VInputTraceLogging@@@details@wil@@QEAAPEAVInputTraceLogging@@P6AXXZ@Z @ 0x180262DF0 (-get@-$static_lazy@VInputTraceLogging@@@details@wil@@QEAAPEAVInputTraceLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall InputTraceLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<InputTraceLogging>::get(
                                             a1,
                                             _lambda_a8e7baa2fca040c17c3e795f3590cb07_::_lambda_invoker_cdecl_)
                                         + 8);
}
