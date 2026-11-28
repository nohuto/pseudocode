/*
 * XREFs of ??1?$_Optional_destruct_base@VFileExplorerColumnFilterUsageTelemetry@@$0A@@std@@QEAA@XZ @ 0x180440F74
 * Callers:
 *     ??1CFilterControl@@EEAA@XZ @ 0x180441068 (--1CFilterControl@@EEAA@XZ.c)
 * Callees:
 *     ?RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z @ 0x180442A7C (-RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z.c)
 */

void __fastcall std::_Optional_destruct_base<FileExplorerColumnFilterUsageTelemetry,0>::~_Optional_destruct_base<FileExplorerColumnFilterUsageTelemetry,0>(
        FileExplorerColumnFilterUsageTelemetry *a1)
{
  if ( *((_BYTE *)a1 + 64) )
    FileExplorerColumnFilterUsageTelemetry::RecordLoadingStopped(a1, 1);
}
