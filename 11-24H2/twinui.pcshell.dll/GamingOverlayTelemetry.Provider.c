/*
 * XREFs of ?Provider@GamingOverlayTelemetry@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$BuildingLaunchForResultsUri@I@LaunchForResultsAsyncActivity@GamingOverlayTelemetry@@QEAAX$$QEAI@Z
 *     ??$GamepadConnect@AEAUguid@winrt@@@GamingOverlayTelemetry@@SAXAEAUguid@winrt@@@Z
 *     ??$ReservedLaunchForResultsOperationId@AEAI@LaunchForResultsAsyncActivity@GamingOverlayTelemetry@@QEAAXAEAI@Z
 *     ??1?$_TlgActivityBase@V?$ActivityData@VGamingOverlayTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VGamingOverlayTelemetry@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ
 *     ?BuiltLaunchForResultsUri@LaunchForResultsAsyncActivity@GamingOverlayTelemetry@@QEAAXXZ
 *     ?LaunchedGameBarForResults@LaunchForResultsAsyncActivity@GamingOverlayTelemetry@@QEAAXXZ
 *     ?LaunchForResultsAcknowledged@LaunchForResultsAsyncActivity@GamingOverlayTelemetry@@QEAAXXZ
 *     ?NotifyFailure@?$ActivityBase@VGamingOverlayTelemetry@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?ShellView_DismissRequested@GamingOverlayTelemetry@@SAXXZ
 *     ?ShellView_ShowRequested@GamingOverlayTelemetry@@SAXXZ
 *     ?StartActivity@LaunchForResultsAsyncActivity@GamingOverlayTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VGamingOverlayTelemetry@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopActivity@LaunchForResultsAsyncActivity@GamingOverlayTelemetry@@MEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VGamingOverlayTelemetry@@@details@wil@@QEAAPEAVGamingOverlayTelemetry@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall GamingOverlayTelemetry::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<GamingOverlayTelemetry>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_8eb181b840f08d5270baf7b0794c9c9c_::_lambda_invoker_cdecl_)[1];
}
