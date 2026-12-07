/*
 * XREFs of ?Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$IconCache_AddResult@PEBGAEAHAEAIAEAJ@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAIAEAJ@Z
 *     ??$IconCache_DefExtractResult@AEAY0N@$$CBGHHAEAJ_N@IconCacheTelemetry@@SAXAEAY0N@$$CBG$$QEAH1AEAJ$$QEA_N@Z
 *     ??$IconCache_DefExtractResult@PEBGAEAHAEAIAEAJ_N@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAIAEAJ$$QEA_N@Z
 *     ??$IconCache_ExtractResult@PEBGAEAHAEAI_NAEAJ@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI$$QEA_NAEAJ@Z
 *     ??$IconCache_LookupResult@PEBGAEAHAEAIAEAHAEAY07$$CBG@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI1AEAY07$$CBG@Z
 *     ??$IconCache_LookupResult@PEBGAEAHAEAIAEAHAEAY08$$CBG@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI1AEAY08$$CBG@Z
 *     ??$IconCache_RestoreResult@_NAEA_NAEAJ@IconCacheTelemetry@@SAX$$QEA_NAEA_NAEAJ@Z
 *     ??1?$_TlgActivityBase@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ
 *     ?StopActivity@HandleAssociationChange@IconCacheTelemetry@@MEAAXXZ
 *     ?StopActivity@InitializeCache@IconCacheTelemetry@@MEAAXXZ
 *     ?StopActivity@LoadCache@IconCacheTelemetry@@MEAAXXZ
 *     ?StopActivity@SaveCache@IconCacheTelemetry@@MEAAXXZ
 *     ?zInternalStart@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall IconCacheLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)*((_QWORD *)wil::details::static_lazy<IconCacheLogging>::get(
                                                      a1,
                                                      (void (__cdecl *)())_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_)
                                        + 1);
}
