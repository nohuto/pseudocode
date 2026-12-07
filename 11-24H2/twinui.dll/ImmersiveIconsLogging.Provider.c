/*
 * XREFs of ?Provider@ImmersiveIconsLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$ImmersiveIcons_BitmapCreation@PEBG_NAEAJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG$$QEA_NAEAJ@Z
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY05$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY05$$CBG$$QEAJ@Z
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY06$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY06$$CBG$$QEAJ@Z
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY08$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY08$$CBG$$QEAJ@Z
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY0M@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY0M@$$CBG$$QEAJ@Z
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY0N@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY0N@$$CBG$$QEAJ@Z
 *     ??$ImmersiveIcons_MrtContextInit@AEAPEBGAEAPEBGHAEBI@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXAEAPEBG0$$QEAHAEBI@Z
 *     ??$ImmersiveIcons_MrtContextInit@AEBQEBGAEBQEBGHAEBI@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXAEBQEBG0$$QEAHAEBI@Z
 *     ??$ImmersiveIcons_MrtResolution@PEBGPEBGAEAPEBGHJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG0AEAPEBG$$QEAH$$QEAJ@Z
 *     ??$ImmersiveIcons_ResourceInit@PEBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG@Z
 *     ??1?$_TlgActivityBase@V?$ActivityData@VImmersiveIconsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?ReportStopActivity@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 *     ?StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@MEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VImmersiveIconsLogging@@@details@wil@@QEAAPEAVImmersiveIconsLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall ImmersiveIconsLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<ImmersiveIconsLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_ff1cb61a894a675aef28afa9d97db49a_::_lambda_invoker_cdecl_)[1];
}
