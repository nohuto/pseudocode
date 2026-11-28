/*
 * XREFs of ?Provider@VoiceDownloadTraceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180133D18
 * Callers:
 *     ??$DownloadableVoicesEnumerationStatus@AEAJAEAI@VoiceDownloadTelemetry@@SAXAEAJAEAI@Z @ 0x180131888 (--$DownloadableVoicesEnumerationStatus@AEAJAEAI@VoiceDownloadTelemetry@@SAXAEAJAEAI@Z.c)
 *     ??$NetworkConnectivityStatus@AEAW4NetworkConnectivityLevel@Connectivity@Networking@Windows@@@VoiceDownloadTelemetry@@SAXAEAW4NetworkConnectivityLevel@Connectivity@Networking@Windows@@@Z @ 0x180131A8C (--$NetworkConnectivityStatus@AEAW4NetworkConnectivityLevel@Connectivity@Networking@Windows@@@Voi.c)
 *     ??$InstalledVoicesEnumerationStatus@AEAJAEAI@VoiceDownloadTelemetry@@SAXAEAJAEAI@Z @ 0x180134FD8 (--$InstalledVoicesEnumerationStatus@AEAJAEAI@VoiceDownloadTelemetry@@SAXAEAJAEAI@Z.c)
 *     ??$VoiceInstallRequestStatus@AEAJAEAY00$$CBG@VoiceDownloadTelemetry@@SAXAEAJAEAY00$$CBG@Z @ 0x180135E58 (--$VoiceInstallRequestStatus@AEAJAEAY00$$CBG@VoiceDownloadTelemetry@@SAXAEAJAEAY00$$CBG@Z.c)
 *     ??$VoiceUninstallRequestStatus@AEAJAEAY00$$CBG@VoiceDownloadTelemetry@@SAXAEAJAEAY00$$CBG@Z @ 0x180135ED8 (--$VoiceUninstallRequestStatus@AEAJAEAY00$$CBG@VoiceDownloadTelemetry@@SAXAEAJAEAY00$$CBG@Z.c)
 *     ??$WindowsUpdateQueryStatus@AEAJ@VoiceDownloadTelemetry@@SAXAEAJ@Z @ 0x180135F58 (--$WindowsUpdateQueryStatus@AEAJ@VoiceDownloadTelemetry@@SAXAEAJ@Z.c)
 *     ??$FilterResult@_KAEAI@VoiceDownloadTelemetry@@SAX$$QEA_KAEAI@Z @ 0x1801418D0 (--$FilterResult@_KAEAI@VoiceDownloadTelemetry@@SAX$$QEA_KAEAI@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VVoiceDownloadTraceLogging@@@details@wil@@QEAAPEAVVoiceDownloadTraceLogging@@P6AXXZ@Z @ 0x180134ECC (-get@-$static_lazy@VVoiceDownloadTraceLogging@@@details@wil@@QEAAPEAVVoiceDownloadTraceLogging@@.c)
 */

const struct _tlgProvider_t *__fastcall VoiceDownloadTraceLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<VoiceDownloadTraceLogging>::get(
                                             a1,
                                             _lambda_ff79371cb19bf0ff2b1a73589cc2b82a_::_lambda_invoker_cdecl_)
                                         + 8);
}
