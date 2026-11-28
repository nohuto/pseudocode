/*
 * XREFs of ??1?$_Optional_destruct_base@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ @ 0x1802DA994
 * Callers:
 *     ?GetLocationType@FileExplorerColumnHeaderTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E6D40 (-GetLocationType@FileExplorerColumnHeaderTelemetryProvider@@SA-AW4ShellitemParsingNameRootLoc@@P.c)
 *     ?GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEAUIUnknown@@@Z @ 0x180441AEC (-GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA-AW4ShellitemParsingNameRootLoc@@P.c)
 * Callees:
 *     ??1PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1802DAEE0 (--1PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 */

void __fastcall std::_Optional_destruct_base<FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties,0>(
        FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *a1)
{
  if ( *((_BYTE *)a1 + 192) )
    FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::~PiiSafeShellitemTelemetryProperties(a1);
}
