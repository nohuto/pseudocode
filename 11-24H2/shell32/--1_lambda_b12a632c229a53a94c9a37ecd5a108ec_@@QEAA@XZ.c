/*
 * XREFs of ??1_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@QEAA@XZ @ 0x18023478C
 * Callers:
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803699A4 (-NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLib.c)
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804C9880 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     _CDesktopWatermark::s_IsMachineUnsupported_::_1_::dtor$0 @ 0x1805E8115 (_CDesktopWatermark--s_IsMachineUnsupported_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall _lambda_b12a632c229a53a94c9a37ecd5a108ec_::~_lambda_b12a632c229a53a94c9a37ecd5a108ec_(void **this)
{
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(this, 0LL);
}
