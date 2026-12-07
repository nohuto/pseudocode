/*
 * XREFs of ?Provider@GamingUnderlayHostTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$ConversationReady@AEA_N@InitializeActivity@GamingUnderlayHostTelemetryProvider@@QEAAXAEA_N@Z
 *     ??1?$_TlgActivityBase@V?$ActivityData@VGamingUnderlayHostTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ
 *     ?CreatedShellHostComponent@InitializeActivity@GamingUnderlayHostTelemetryProvider@@QEAAXXZ
 *     ?NotifyFailure@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?PreLaunchFailure@GamingUnderlayHostTelemetryProvider@@SAXXZ
 *     ?SignalShow@ShowActivity@GamingUnderlayHostTelemetryProvider@@QEAAXXZ
 *     ?StartActivity@DismissActivity@GamingUnderlayHostTelemetryProvider@@QEAAX_N@Z
 *     ?StartActivity@InitializeActivity@GamingUnderlayHostTelemetryProvider@@QEAAXXZ
 *     ?StartActivity@ShowActivity@GamingUnderlayHostTelemetryProvider@@QEAAX_N@Z
 *     ?StartActivity@ShutdownActivity@GamingUnderlayHostTelemetryProvider@@QEAAXXZ
 *     ?StartingConversation@InitializeActivity@GamingUnderlayHostTelemetryProvider@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopActivity@DismissActivity@GamingUnderlayHostTelemetryProvider@@MEAAXXZ
 *     ?StopActivity@InitializeActivity@GamingUnderlayHostTelemetryProvider@@MEAAXXZ
 *     ?StopActivity@ShowActivity@GamingUnderlayHostTelemetryProvider@@MEAAXXZ
 *     ?StopActivity@ShutdownActivity@GamingUnderlayHostTelemetryProvider@@MEAAXXZ
 *     ?zInternalStart@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VGamingUnderlayHostTelemetryProvider@@@details@wil@@QEAAPEAVGamingUnderlayHostTelemetryProvider@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall GamingUnderlayHostTelemetryProvider::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<GamingUnderlayHostTelemetryProvider>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_29c3bd45b5260b122637c790baa05413_::_lambda_invoker_cdecl_)[1];
}
