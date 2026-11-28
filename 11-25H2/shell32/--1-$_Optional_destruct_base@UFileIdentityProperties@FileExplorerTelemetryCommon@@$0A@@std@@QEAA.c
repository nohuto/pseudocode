/*
 * XREFs of ??1?$_Optional_destruct_base@UFileIdentityProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ @ 0x1802DA940
 * Callers:
 *     ??1?$optional@UFileIdentityProperties@FileExplorerTelemetryCommon@@@std@@QEAA@XZ @ 0x1802DAC44 (--1-$optional@UFileIdentityProperties@FileExplorerTelemetryCommon@@@std@@QEAA@XZ.c)
 *     ??1PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1802DAEE0 (--1PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 * Callees:
 *     ??1FileIdentityProperties@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1802DAE68 (--1FileIdentityProperties@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 */

void __fastcall std::_Optional_destruct_base<FileExplorerTelemetryCommon::FileIdentityProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::FileIdentityProperties,0>(
        FileExplorerTelemetryCommon::FileIdentityProperties *a1)
{
  if ( *((_BYTE *)a1 + 24) )
    FileExplorerTelemetryCommon::FileIdentityProperties::~FileIdentityProperties(a1);
}
