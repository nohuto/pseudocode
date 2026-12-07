/*
 * XREFs of ?Provider@AppUsageTelemetry@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$ActiveAppsCount@_K@AppUsageTelemetry@@SAX$$QEA_K@Z
 *     ??$DebugInfo@AEAY0BI@$$CBG@AppUsageTelemetry@@SAXAEAY0BI@$$CBG@Z
 *     ??$DebugInfo@AEAY0BK@$$CBG@AppUsageTelemetry@@SAXAEAY0BK@$$CBG@Z
 *     ??$DebugInfo@AEAY0BO@$$CBG@AppUsageTelemetry@@SAXAEAY0BO@$$CBG@Z
 *     ??$DebugInfo@AEAY0BP@$$CBG@AppUsageTelemetry@@SAXAEAY0BP@$$CBG@Z
 *     ??$DebugInfo@AEAY0CE@$$CBG@AppUsageTelemetry@@SAXAEAY0CE@$$CBG@Z
 *     ??$DebugInfo@AEAY0CF@$$CBG@AppUsageTelemetry@@SAXAEAY0CF@$$CBG@Z
 *     ??$DebugInfo@AEAY0CK@$$CBG@AppUsageTelemetry@@SAXAEAY0CK@$$CBG@Z
 *     ??$DebugInfo@AEAY0CL@$$CBG@AppUsageTelemetry@@SAXAEAY0CL@$$CBG@Z
 *     ??$DebugInfo@AEAY0CM@$$CBG@AppUsageTelemetry@@SAXAEAY0CM@$$CBG@Z
 *     ??$DebugInfo@AEAY0CP@$$CBG@AppUsageTelemetry@@SAXAEAY0CP@$$CBG@Z
 *     ??$DebugInfo@AEAY0DB@$$CBG@AppUsageTelemetry@@SAXAEAY0DB@$$CBG@Z
 *     ??$DebugInfo@AEAY0DC@$$CBG@AppUsageTelemetry@@SAXAEAY0DC@$$CBG@Z
 *     ??$DebugInfo@AEAY0DD@$$CBG@AppUsageTelemetry@@SAXAEAY0DD@$$CBG@Z
 *     ??$DebugInfo@AEAY0DL@$$CBG@AppUsageTelemetry@@SAXAEAY0DL@$$CBG@Z
 *     ??$EnforcedAppClosed@PEBG@AppUsageTelemetry@@SAX$$QEAPEBG@Z
 *     ??$EnforcedAppCloseFailed@PEBGAEBI@AppUsageTelemetry@@SAX$$QEAPEBGAEBI@Z
 *     ??$EnforceTerminateProcess@AEAPEBGAEAJ@AppUsageTelemetry@@SAXAEAPEBGAEAJ@Z
 *     ??$GetAppDisplayName@PEBGPEBG@AppUsageTelemetry@@SAX$$QEAPEBG0@Z
 *     ??$ReportAppStateChange@AEAPEBGAEA_N@AppUsageTelemetry@@SAXAEAPEBGAEA_N@Z
 *     ??$TerminateAppRequested@PEBGAEAE@AppUsageTelemetry@@SAX$$QEAPEBGAEAE@Z
 *     ?EnforcedAppClosedCorrelated@AppUsageTelemetry@@SAXPEBGAEBU_GUID@@I@Z
 *     ?EnforcedAppCloseFailedCorrelated@AppUsageTelemetry@@SAXPEBGIAEBU_GUID@@I@Z
 *     ?EnforceTerminateProcessCorrelated@AppUsageTelemetry@@SAXPEBGIAEBU_GUID@@I@Z
 *     ?FamilyAppUsageManagerStarted@AppUsageTelemetry@@SAXXZ
 *     ?StartUsageTracking@AppUsageTelemetry@@SAXXZ
 *     ?StopUsageTracking@AppUsageTelemetry@@SAXXZ
 *     ?TerminateAppRequestedCorrelated@AppUsageTelemetry@@SAXPEBG_NAEBU_GUID@@I@Z
 * Callees:
 *     ?get@?$static_lazy@VAppUsageTelemetry@@@details@wil@@QEAAPEAVAppUsageTelemetry@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall AppUsageTelemetry::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<AppUsageTelemetry>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_4d19eb78d2d318fd81ccffb962d1d1a6_::_lambda_invoker_cdecl_)[1];
}
