/*
 * XREFs of ??1?$_Optional_destruct_base@VFileExplorerColumnFilterUsageTelemetry@@$0A@@std@@QEAA@XZ
 * Callers:
 *     ??1CFilterControl@@EEAA@XZ
 * Callees:
 *     ?RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z
 */

void __fastcall std::_Optional_destruct_base<FileExplorerColumnFilterUsageTelemetry,0>::~_Optional_destruct_base<FileExplorerColumnFilterUsageTelemetry,0>(
        FileExplorerColumnFilterUsageTelemetry *a1)
{
  if ( *((_BYTE *)a1 + 64) )
  {
    FileExplorerColumnFilterUsageTelemetry::RecordLoadingStopped(a1, 1);
  }
}
