/*
 * XREFs of ?Provider@RunDialogLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18020EB78
 * Callers:
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N111@Z @ 0x18020EA60 (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N111@Z.c)
 *     ?zInternalStart@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18020EB98 (-zInternalStart@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180221878 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180231484 (--1-$_TlgActivityBase@V-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1802B2BBC (--1-$_TlgActivityBase@V-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0Is_ea_1802B2BBC.c)
 *     ?AutoCompleteSelected@RunDialogLoggingTelemetry@@SAXXZ @ 0x1802B3930 (-AutoCompleteSelected@RunDialogLoggingTelemetry@@SAXXZ.c)
 *     ?Cancel@RunDialogLoggingTelemetry@@SAXXZ @ 0x1802B3B38 (-Cancel@RunDialogLoggingTelemetry@@SAXXZ.c)
 *     ?Drop@RunDialogLoggingTelemetry@@SAXXZ @ 0x1802B4C78 (-Drop@RunDialogLoggingTelemetry@@SAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802B7820 (-NotifyFailure@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?NotifyFailure@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802B7B70 (-NotifyFailure@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x1802B8EB4 (-StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ?StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x1802B8FC8 (-StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802B9074 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StopActivity@BrowseDialog@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x1802B9160 (-StopActivity@BrowseDialog@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Execute@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x1802B9390 (-StopActivity@Execute@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RunDialog@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x1802B95C0 (-StopActivity@RunDialog@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@P6AXXZ@Z @ 0x18020EC24 (-get@-$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall RunDialogLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<RunDialogLogging>::get(
                                             a1,
                                             _lambda_8b4293d23fb1b58f3bed9ed539b8604d_::_lambda_invoker_cdecl_)
                                         + 8);
}
