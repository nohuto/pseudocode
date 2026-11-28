/*
 * XREFs of ?Provider@ShellPlacementLogging@Logging@CreativeFramework@@SAPEBU_tlgProvider_t@@XZ @ 0x1802086B4
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VShellPlacementLogging@Logging@CreativeFramework@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180203310 (--1-$_TlgActivityBase@V-$ActivityData@VShellPlacementLogging@Logging@CreativeFramework@@U_TlgRef.c)
 *     ?NotifyFailure@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180206200 (-NotifyFailure@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAA.c)
 *     ?StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXPEBG0@Z @ 0x180209FC0 (-StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18020A1A0 (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?StopActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@MEAAXXZ @ 0x18020AC70 (-StopActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@MEAAX.c)
 * Callees:
 *     ?get@?$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QEAAPEAVShellPlacementLogging@Logging@CreativeFramework@@P6AXXZ@Z @ 0x18020BA68 (-get@-$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QEAAPEAVShell.c)
 */

const struct _tlgProvider_t *__fastcall CreativeFramework::Logging::ShellPlacementLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging>::get(
                                             a1,
                                             _lambda_1ed4f7076864bd0286432932670f3ec9_::_lambda_invoker_cdecl_)
                                         + 8);
}
