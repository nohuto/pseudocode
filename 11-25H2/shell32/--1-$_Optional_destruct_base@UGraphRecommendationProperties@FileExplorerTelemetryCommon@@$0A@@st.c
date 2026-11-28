/*
 * XREFs of ??1?$_Optional_destruct_base@UGraphRecommendationProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ @ 0x1802DA95C
 * Callers:
 *     ??1?$optional@UGraphRecommendationProperties@FileExplorerTelemetryCommon@@@std@@QEAA@XZ @ 0x1802DAC50 (--1-$optional@UGraphRecommendationProperties@FileExplorerTelemetryCommon@@@std@@QEAA@XZ.c)
 *     ??1PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1802DAEE0 (--1PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 * Callees:
 *     ??1GraphRecommendationProperties@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1802DAE90 (--1GraphRecommendationProperties@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 */

void __fastcall std::_Optional_destruct_base<FileExplorerTelemetryCommon::GraphRecommendationProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::GraphRecommendationProperties,0>(
        FileExplorerTelemetryCommon::GraphRecommendationProperties *a1)
{
  if ( *((_BYTE *)a1 + 24) )
    FileExplorerTelemetryCommon::GraphRecommendationProperties::~GraphRecommendationProperties(a1);
}
