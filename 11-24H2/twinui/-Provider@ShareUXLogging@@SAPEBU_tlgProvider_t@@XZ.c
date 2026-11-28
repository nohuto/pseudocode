/*
 * XREFs of ?Provider@ShareUXLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1801FD970
 * Callers:
 *     ??$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z @ 0x1801F768C (--$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z.c)
 *     ??1Completer@?$static_lazy@VNearbyShareUXTraceLogging@@@details@wil@@QEAA@XZ @ 0x1801F98E4 (--1Completer@-$static_lazy@VNearbyShareUXTraceLogging@@@details@wil@@QEAA@XZ.c)
 *     ?ShareShowStarted@ShareUXTelemetry@@SAXPEBD@Z @ 0x1801FF480 (-ShareShowStarted@ShareUXTelemetry@@SAXPEBD@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VShareUXLogging@@@details@wil@@QEAAPEAVShareUXLogging@@P6AXXZ@Z @ 0x18020187C (-get@-$static_lazy@VShareUXLogging@@@details@wil@@QEAAPEAVShareUXLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall ShareUXLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<ShareUXLogging>::get(
                                             a1,
                                             _lambda_05c9c055f346c811931ff15dfaa17386_::_lambda_invoker_cdecl_)
                                         + 8);
}
