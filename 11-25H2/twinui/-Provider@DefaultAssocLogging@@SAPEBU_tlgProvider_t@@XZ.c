/*
 * XREFs of ?Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180368FA8
 * Callers:
 *     ??$ConsumerWriteResult@AEAPEBGAEAPEBGAEAJ@DefaultAssocTelemetry@@SAXAEAPEBG0AEAJ@Z @ 0x18036634C (--$ConsumerWriteResult@AEAPEBGAEAPEBGAEAJ@DefaultAssocTelemetry@@SAXAEAPEBG0AEAJ@Z.c)
 *     ??$SetUserChoiceBeforeMigration@AEAPEBG@DefaultAssocTelemetry@@SAXAEAPEBG@Z @ 0x18036A590 (--$SetUserChoiceBeforeMigration@AEAPEBG@DefaultAssocTelemetry@@SAXAEAPEBG@Z.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18036B2D4 (--1-$_TlgActivityBase@V-$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1Completer@?$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAA@XZ @ 0x18036B458 (--1Completer@-$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x18036C690 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18036C900 (-NotifyFailure@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflecto.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x18036D50C (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18036D618 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ @ 0x18036D700 (-StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?UccSetTipResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0PEBG2I_N@Z @ 0x18036D938 (-UccSetTipResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0PEBG2I_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x180369120 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall DefaultAssocLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<DefaultAssocLogging>::get(
                                             a1,
                                             _lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_)
                                         + 8);
}
