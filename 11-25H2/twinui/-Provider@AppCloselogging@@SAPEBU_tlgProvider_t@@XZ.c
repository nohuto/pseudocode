/*
 * XREFs of ?Provider@AppCloselogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AAA1C
 * Callers:
 *     ?StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXK@Z @ 0x1800AA6F0 (-StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXK@Z.c)
 *     ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z @ 0x1800AA798 (-Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z.c)
 *     ?zInternalStart@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800AAB10 (-zInternalStart@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VAppCloselogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1800C4954 (--1-$_TlgActivityBase@V-$ActivityData@VAppCloselogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?NotifyFailure@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180148FF0 (-NotifyFailure@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QEAAXK@Z @ 0x180149DD0 (-StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180149E78 (-Stop@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?StopActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@MEAAXXZ @ 0x180149F60 (-StopActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@MEAAXXZ @ 0x18014A190 (-StopActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z @ 0x1800AAB9C (-get@-$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall AppCloselogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<AppCloselogging>::get(
                                             a1,
                                             _lambda_3e26dcec44775d43d9dfc79dea49f939_::_lambda_invoker_cdecl_)
                                         + 8);
}
