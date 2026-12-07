/*
 * XREFs of ??1_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@QEAA@XZ
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     _CDesktopWatermark::s_IsMachineUnsupported_::_1_::dtor$0
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 */

void __fastcall _lambda_b12a632c229a53a94c9a37ecd5a108ec_::~_lambda_b12a632c229a53a94c9a37ecd5a108ec_(void **this)
{
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(this, 0LL);
}
