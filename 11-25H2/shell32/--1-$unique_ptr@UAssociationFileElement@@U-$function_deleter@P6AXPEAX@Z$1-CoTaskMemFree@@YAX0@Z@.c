/*
 * XREFs of ??1?$unique_ptr@UAssociationFileElement@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801679E8
 * Callers:
 *     _IconLayoutEngine::UpdateView_::_1_::dtor$2 @ 0x1805FE132 (_IconLayoutEngine--UpdateView_--_1_--dtor$2.c)
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$1 @ 0x1805FF5D1 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$1.c)
 *     _CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor$6 @ 0x1805FFEA0 (_CTaskbandPin--v_IsAcceptableTarget_--_1_--dtor$6.c)
 *     _CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor$7 @ 0x1805FFEB2 (_CTaskbandPin--v_IsAcceptableTarget_--_1_--dtor$7.c)
 *     _CNetFolderViewCB::_OnOpenRemotePrinters_::_1_::dtor$2 @ 0x1805FFF0C (_CNetFolderViewCB--_OnOpenRemotePrinters_--_1_--dtor$2.c)
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$4 @ 0x1805FFF78 (_CProperTreeHost--ValidateTreeRoot_--_1_--dtor$4.c)
 *     _LibraryQueryFolder::TranslateIDs_::_1_::dtor$0 @ 0x18060100F (_LibraryQueryFolder--TranslateIDs_--_1_--dtor$0.c)
 *     _LibraryQueryFolder::TranslateIDs_::_1_::dtor$1 @ 0x180601021 (_LibraryQueryFolder--TranslateIDs_--_1_--dtor$1.c)
 *     _LibraryQueryFolder::TranslatePidl_::_1_::dtor$4 @ 0x18060106F (_LibraryQueryFolder--TranslatePidl_--_1_--dtor$4.c)
 *     _IconLayoutEngine::UpdateSpotlightIconPositions_::_1_::dtor$4 @ 0x1806013F2 (_IconLayoutEngine--UpdateSpotlightIconPositions_--_1_--dtor$4.c)
 *     __lambda_f7b635380627b618499f66d304958878_::operator()_::_1_::dtor$0 @ 0x18060165D (__lambda_f7b635380627b618499f66d304958878_--operator()_--_1_--dtor$0.c)
 *     __FileExplorerTelemetry::CommandHandlerInvoke__::_8_::CommandInvokeTraceContext::CommandInvokeTraceContext_::_1_::dtor$1 @ 0x1806037F1 (__FileExplorerTelemetry--CommandHandlerInvoke__--_8_--CommandInvokeTraceContext--Co_ea_1806037F1.c)
 *     __FileExplorerTelemetry::CommandHandlerInvoke__::_8_::CommandInvokeTraceContext::CommandInvokeTraceContext_::_1_::dtor$2 @ 0x180603803 (__FileExplorerTelemetry--CommandHandlerInvoke__--_8_--CommandInvokeTraceContext--Co_ea_180603803.c)
 *     __lambda_942e9a3388422312259443763a93ac4b_::operator()_::_1_::dtor$0 @ 0x18060529F (__lambda_942e9a3388422312259443763a93ac4b_--operator()_--_1_--dtor$0.c)
 *     _ReadDefaultAssociationsElement_::_1_::dtor$0 @ 0x1806052CC (_ReadDefaultAssociationsElement_--_1_--dtor$0.c)
 *     __lambda_f60fd054c11727464d2fdf7de7268328_::operator()_::_1_::dtor$0 @ 0x1806052DE (__lambda_f60fd054c11727464d2fdf7de7268328_--operator()_--_1_--dtor$0.c)
 *     _FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::PiiSafeShellitemTelemetryProperties_::_1_::dtor$4 @ 0x180605649 (_FileExplorerTelemetryCommon--PiiSafeShellitemTelemetryProperties--PiiSafeShellitem_ea_180605649.c)
 *     _CMountPoint::OnMountPointArrival_::_1_::dtor$0 @ 0x1806056F8 (_CMountPoint--OnMountPointArrival_--_1_--dtor$0.c)
 *     _CFilePropSheetPage::_InitMultiplePrsht_::_1_::dtor$4 @ 0x1806073D2 (_CFilePropSheetPage--_InitMultiplePrsht_--_1_--dtor$4.c)
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$4 @ 0x1806084CF (_CBackupLocationManager--CreateTombstoneLnk_--_1_--dtor$4.c)
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$2 @ 0x180609F3C (_CBackupLocationManager--CreateTombstoneLnk_--_1_--dtor$2.c)
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$0 @ 0x180609F4E (_CBackupLocationManager--CreateTombstoneLnk_--_1_--dtor$0.c)
 *     _CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::dtor$8 @ 0x18060A678 (_CDesktopBrowser--CreateSavedWindowsRestoreTabs_--_1_--dtor$8.c)
 *     _CSendToMenu::InvokeCommand_::_1_::dtor$3 @ 0x18060AA28 (_CSendToMenu--InvokeCommand_--_1_--dtor$3.c)
 *     __RemoveDesktopSpotlightIcon_::_1_::dtor$1 @ 0x18060AC8A (__RemoveDesktopSpotlightIcon_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    CoTaskMemFree(v1);
}
