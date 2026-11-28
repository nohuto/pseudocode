/*
 * XREFs of ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x180029D04
 * Callers:
 *     ??0TelemetryCorrelationVectorServiceProvider@@QEAA@$$QEAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z @ 0x180029C44 (--0TelemetryCorrelationVectorServiceProvider@@QEAA@$$QEAV-$unique_ptr@VTraceLoggingCorrelationVe.c)
 *     ??0heap_buffer@details_abi@wil@@QEAA@$$QEAU012@@Z @ 0x18017E29C (--0heap_buffer@details_abi@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??0ItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@QEAA@$$QEAU0?4??12@QEBAX01I2J@Z@@Z @ 0x1802161D4 (--0ItemsViewDisplayTraceContext@-4--UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemet.c)
 *     ??0FolderViewModeTraceContext@?4??FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@2@@Z@QEAA@$$QEAU0?4??12@QEAAX01I2H2H3@Z@@Z @ 0x180216214 (--0FolderViewModeTraceContext@-4--FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_I.c)
 *     ??0CommandInvokeTraceContext@?7??CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z@QEAA@$$QEAU0?7??12@QEBAX01KH23K@Z@@Z @ 0x180265C24 (--0CommandInvokeTraceContext@-7--CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_CO.c)
 *     ??$QueueDeferredTraceWorkWithState@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAXV?$unique_ptr@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@U?$default_delete@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@@wistd@@@wistd@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@K@Z @ 0x1802D7FC8 (--$QueueDeferredTraceWorkWithState@UActionSourceContext@ActionSourceTelemetry@FileExplorerTeleme.c)
 *     ??0_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@QEAA@$$QEAV0@@Z @ 0x1802D9CC8 (--0_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@QEAA@$$QEAV0@@Z.c)
 *     ??0NavPaneResultTraceContext@?4??NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@2@W4ShowAllFoldersState@2@W4ShowLibrariesState@2@W4ExpandToOpenFolderState@2@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z@QEAA@$$QEAU0?4??12@QEBAX01234J5@Z@@Z @ 0x18036F1D8 (--0NavPaneResultTraceContext@-4--NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@2@W.c)
 *     ??$construct@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V12@@?$_Default_allocator_traits@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@SAXAEAV?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@1@QEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@$$QEAV34@@Z @ 0x1804C700C (--$construct@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree.c)
 *     ??1?$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1804D4F94 (--1-$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D5460 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??$?0PEAVTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@?$__compressed_pair@PEAVTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@QEAA@$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAU?$default_delete@VTraceLoggingCorrelationVector@@@1@@Z @ 0x180029D54 (--$-0PEAVTraceLoggingCorrelationVector@@U-$default_delete@VTraceLoggingCorrelationVector@@@wistd.c)
 */

__int64 __fastcall wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  *a2 = 0LL;
  v5 = v2;
  wistd::__compressed_pair<TraceLoggingCorrelationVector *,wistd::default_delete<TraceLoggingCorrelationVector>>::__compressed_pair<TraceLoggingCorrelationVector *,wistd::default_delete<TraceLoggingCorrelationVector>>(
    a1,
    &v5);
  return v3;
}
