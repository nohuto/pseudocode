/*
 * XREFs of ?Provider@RdpShellExtensionHostTelemetry@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$RdpShellExtensionsProcessed@AEAIAEAIAEAI@RdpShellExtensionHostTelemetry@@SAXAEAI00@Z
 *     ?CreateRdpShellExtension@RdpShellExtensionHost@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?ProcessAllRdpShellExtensions@RdpShellExtensionHost@@IEAAJXZ
 *     ?subscribe_to_services@RdpShellExtensionHost@@UEAAXPEAUIServiceProvider@@@Z
 *     ?unsubscribe_from_services@RdpShellExtensionHost@@UEAAXPEAUIServiceProvider@@@Z
 *     _lambda_60eafd7a19afe8909bb8fbc758680c8d_::operator()
 *     _lambda_b57f95c0514f45b77712658c5381b8ec_::operator()
 * Callees:
 *     ?get@?$static_lazy@VRdpShellExtensionHostTelemetry@@@details@wil@@QEAAPEAVRdpShellExtensionHostTelemetry@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall RdpShellExtensionHostTelemetry::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<RdpShellExtensionHostTelemetry>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_3cd2543f69658f6f3420ce7395415b24_::_lambda_invoker_cdecl_)[1];
}
