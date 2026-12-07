/*
 * XREFs of ??1?$_Optional_destruct_base@UFileIdentityProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ
 * Callers:
 *     ??1?$optional@UFileIdentityProperties@FileExplorerTelemetryCommon@@@std@@QEAA@XZ
 *     ??1PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@XZ
 * Callees:
 *     ??1FileIdentityProperties@FileExplorerTelemetryCommon@@QEAA@XZ
 */

void __fastcall std::_Optional_destruct_base<FileExplorerTelemetryCommon::FileIdentityProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::FileIdentityProperties,0>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    FileExplorerTelemetryCommon::FileIdentityProperties::~FileIdentityProperties((void **)a1);
  }
}
