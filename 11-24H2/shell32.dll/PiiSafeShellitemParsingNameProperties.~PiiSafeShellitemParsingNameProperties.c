/*
 * XREFs of ??1PiiSafeShellitemParsingNameProperties@@QEAA@XZ
 * Callers:
 *     ??R_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ??R_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ??R_lambda_d9dabe759e13d56c125c205be95e597c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z
 *     ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z
 *     __lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_::operator()_::_1_::dtor$4
 *     __lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_::operator()_::_1_::dtor$5
 *     __lambda_d9dabe759e13d56c125c205be95e597c_::operator()_::_1_::dtor$1
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$10
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$11
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$10
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$9
 *     _FileExplorerTelemetry::FolderViewModeAndImageSize__::_1_::dtor$3
 *     _FileExplorerTelemetryCommon::ActionSourceTelemetry::ClassifyAndLogActionSource_::_1_::dtor$5
 *     _FileExplorerTelemetryCommon::ActionSourceTelemetry::ClassifyAndLogActionSource_::_1_::dtor$6
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$0
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$0_1
 * Callees:
 *     ??1PathPiiProperties@@QEAA@XZ
 *     ??1PathProperties@@QEAA@XZ
 */

void __fastcall PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(void **this)
{
  PathPiiProperties::~PathPiiProperties(this + 11);
  PathProperties::~PathProperties(this);
}
