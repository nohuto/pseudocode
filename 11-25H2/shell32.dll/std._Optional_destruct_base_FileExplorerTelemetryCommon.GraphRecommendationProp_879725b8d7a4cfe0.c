/*
 * XREFs of ??1?$_Optional_destruct_base@UGraphRecommendationProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ
 * Callers:
 *     ??1?$optional@UGraphRecommendationProperties@FileExplorerTelemetryCommon@@@std@@QEAA@XZ
 *     ??1PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@XZ
 * Callees:
 *     ??1GraphRecommendationProperties@FileExplorerTelemetryCommon@@QEAA@XZ
 */

void __fastcall std::_Optional_destruct_base<FileExplorerTelemetryCommon::GraphRecommendationProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::GraphRecommendationProperties,0>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    FileExplorerTelemetryCommon::GraphRecommendationProperties::~GraphRecommendationProperties((void **)a1);
  }
}
