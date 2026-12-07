/*
 * XREFs of ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ
 * Callers:
 *     ??R_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ??R_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ??R_lambda_d9dabe759e13d56c125c205be95e597c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ??R_lambda_fe1da5e028869571e9bbee53eed3332d_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z
 * Callees:
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ
 */

const unsigned __int16 *__fastcall PiiSafeShellitemParsingName::Get(PiiSafeShellitemParsingName *this)
{
  const unsigned __int16 *result; // rax

  PiiSafeShellitemParsingName::EnsurePiiSafe(this);
  result = &pszStart;
  if ( !*((_BYTE *)this + 9) )
  {
    return *(const unsigned __int16 **)this;
  }
  return result;
}
