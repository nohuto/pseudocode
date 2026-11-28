/*
 * XREFs of ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x18008600C
 * Callers:
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z @ 0x1800E319C (-FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWM.c)
 *     ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z @ 0x1801D7510 (-UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ??R_lambda_bfa0a440789d4fcf151a9ec1d138d606_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x180266CDC (--R_lambda_bfa0a440789d4fcf151a9ec1d138d606_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 *     ??R_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x1802DB204 (--R_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 *     ??R_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x1802DB4BC (--R_lambda_0eb2a7e1ed448c3694ddbd8c3a702275_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 *     ??R_lambda_1802753883e6501879e510070650b95c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x1802DB6C4 (--R_lambda_1802753883e6501879e510070650b95c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1802DC9F4 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z @ 0x1802DE818 (-ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSour.c)
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x1802EED00 (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ?TryCreateFromItem@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA?AV?$optional@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@@std@@PEAUIShellItem@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@4@@Z @ 0x1802F173C (-TryCreateFromItem@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA-AV-$optio.c)
 *     ??R_lambda_d729a1f368493210bf3c6c523ee10610_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x18036FBBC (--R_lambda_d729a1f368493210bf3c6c523ee10610_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180370F44 (-NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLib.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064DE0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180064DE0.c)
 */

PiiSafeShellitemParsingName *__fastcall PiiSafeShellitemParsingName::PiiSafeShellitemParsingName(
        PiiSafeShellitemParsingName *this,
        const unsigned __int16 *a2,
        __int64 a3,
        const char *a4)
{
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 3) = 0;
  *((_WORD *)this + 4) = 1;
  if ( a2 )
    wil::make_cotaskmem_string_nothrow((wil *)&pv, a2, 0xFFFFFFFFFFFFFFFFuLL, a4);
  else
    pv = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)this,
    &pv);
  if ( pv )
    CoTaskMemFree(pv);
  if ( *(_QWORD *)this )
    *((_BYTE *)this + 8) = 0;
  return this;
}
