/*
 * XREFs of ?Provider@ShareUXLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z
 *     ??1Completer@?$static_lazy@VNearbyShareUXTraceLogging@@@details@wil@@QEAA@XZ
 *     ?ShareShowStarted@ShareUXTelemetry@@SAXPEBD@Z
 * Callees:
 *     ?get@?$static_lazy@VShareUXLogging@@@details@wil@@QEAAPEAVShareUXLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall ShareUXLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<ShareUXLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_05c9c055f346c811931ff15dfaa17386_::_lambda_invoker_cdecl_)[1];
}
