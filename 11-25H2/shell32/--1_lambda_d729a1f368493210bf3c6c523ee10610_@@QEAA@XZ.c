/*
 * XREFs of ??1_lambda_d729a1f368493210bf3c6c523ee10610_@@QEAA@XZ @ 0x180231230
 * Callers:
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180370F44 (-NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLib.c)
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D5460 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     _CDesktopWatermark::s_IsMachineUnsupported_::_1_::dtor$0 @ 0x1805FE7F5 (_CDesktopWatermark--s_IsMachineUnsupported_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall _lambda_d729a1f368493210bf3c6c523ee10610_::~_lambda_d729a1f368493210bf3c6c523ee10610_(void **this)
{
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(this, 0LL);
}
