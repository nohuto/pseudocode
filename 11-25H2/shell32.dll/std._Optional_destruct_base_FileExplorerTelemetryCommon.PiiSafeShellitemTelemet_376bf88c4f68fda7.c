/*
 * XREFs of ??1?$_Optional_destruct_base@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ
 * Callers:
 *     ?GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEAUIUnknown@@@Z
 *     ?GetLocationType@FileExplorerColumnHeaderTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??1PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@XZ
 */

void __fastcall std::_Optional_destruct_base<FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties,0>(
        FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *a1)
{
  if ( *((_BYTE *)a1 + 192) )
  {
    FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::~PiiSafeShellitemTelemetryProperties(a1);
  }
}
