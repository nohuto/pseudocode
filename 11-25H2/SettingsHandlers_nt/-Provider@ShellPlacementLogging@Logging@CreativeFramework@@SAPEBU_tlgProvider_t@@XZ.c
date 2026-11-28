/*
 * XREFs of ?Provider@ShellPlacementLogging@Logging@CreativeFramework@@SAPEBU_tlgProvider_t@@XZ @ 0x180195500
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VShellPlacementLogging@Logging@CreativeFramework@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x1801932C0 (--1-$_TlgActivityBase@V-$ActivityData@VShellPlacementLogging@Logging@CreativeFramework@@U_TlgRef.c)
 *     ?NotifyFailure@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180195130 (-NotifyFailure@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0A@U.c)
 *     ?StartActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z @ 0x180196340 (-StartActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFr.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801964AC (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_Tl.c)
 *     ?StopActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@MEAAXXZ @ 0x180196E50 (-StopActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFra.c)
 *     ?zInternalStart@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180197578 (-zInternalStart@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0A@.c)
 *     ?StartActivity@LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ @ 0x180199640 (-StartActivity@LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramewo.c)
 *     ?StopActivity@LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@MEAAXXZ @ 0x1801996D0 (-StopActivity@LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramewor.c)
 *     ?StartActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ @ 0x1802BE92C (-StartActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ.c)
 *     ?Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z @ 0x1802BE9B8 (-Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z.c)
 *     ?StopActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@MEAAXXZ @ 0x1802BEC40 (-StopActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QEAAPEAVShellPlacementLogging@Logging@CreativeFramework@@P6AXXZ@Z @ 0x180197274 (-get@-$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QEAAPEAVShell.c)
 */

const struct _tlgProvider_t *__fastcall CreativeFramework::Logging::ShellPlacementLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging>::get(
                                             a1,
                                             _lambda_1ed4f7076864bd0286432932670f3ec9_::_lambda_invoker_cdecl_)
                                         + 8);
}
