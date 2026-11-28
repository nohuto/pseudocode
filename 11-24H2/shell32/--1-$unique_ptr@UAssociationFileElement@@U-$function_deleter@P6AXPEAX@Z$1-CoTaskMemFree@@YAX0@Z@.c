/*
 * XREFs of ??1?$unique_ptr@UAssociationFileElement@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x18016FFD8
 * Callers:
 *     _IconLayoutEngine::UpdateView_::_1_::dtor$2 @ 0x1805E8492 (_IconLayoutEngine--UpdateView_--_1_--dtor$2.c)
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$1 @ 0x1805E8510 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$1.c)
 *     _CPinnedList::InternalModify_::_1_::dtor$7 @ 0x1805E9EE2 (_CPinnedList--InternalModify_--_1_--dtor$7.c)
 *     _CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor$7 @ 0x1805E9EF4 (_CTaskbandPin--v_IsAcceptableTarget_--_1_--dtor$7.c)
 *     _LibraryQueryFolder::TranslateIDs_::_1_::dtor$1 @ 0x1805E9FC0 (_LibraryQueryFolder--TranslateIDs_--_1_--dtor$1.c)
 *     _CNetFolderViewCB::_OnOpenRemotePrinters_::_1_::dtor$2 @ 0x1805EA074 (_CNetFolderViewCB--_OnOpenRemotePrinters_--_1_--dtor$2.c)
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$4 @ 0x1805EA0BC (_CProperTreeHost--ValidateTreeRoot_--_1_--dtor$4.c)
 *     _LibraryQueryFolder::TranslateIDs_::_1_::dtor$0 @ 0x1805EA622 (_LibraryQueryFolder--TranslateIDs_--_1_--dtor$0.c)
 *     _LibraryQueryFolder::TranslatePidl_::_1_::dtor$4 @ 0x1805EA670 (_LibraryQueryFolder--TranslatePidl_--_1_--dtor$4.c)
 *     _IconLayoutEngine::UpdateSpotlightIconPositions_::_1_::dtor$4 @ 0x1805EAB16 (_IconLayoutEngine--UpdateSpotlightIconPositions_--_1_--dtor$4.c)
 *     __lambda_f7b635380627b618499f66d304958878_::operator()_::_1_::dtor$0 @ 0x1805EACED (__lambda_f7b635380627b618499f66d304958878_--operator()_--_1_--dtor$0.c)
 *     __FileExplorerTelemetry::CommandHandlerInvoke__::_8_::CommandInvokeTraceContext::CommandInvokeTraceContext_::_1_::dtor$1 @ 0x1805ECF86 (__FileExplorerTelemetry--CommandHandlerInvoke__--_8_--CommandInvokeTraceContext--Co_ea_1805ECF86.c)
 *     __FileExplorerTelemetry::CommandHandlerInvoke__::_8_::CommandInvokeTraceContext::CommandInvokeTraceContext_::_1_::dtor$2 @ 0x1805ECF98 (__FileExplorerTelemetry--CommandHandlerInvoke__--_8_--CommandInvokeTraceContext--Co_ea_1805ECF98.c)
 *     __lambda_942e9a3388422312259443763a93ac4b_::operator()_::_1_::dtor$0 @ 0x1805EE8BA (__lambda_942e9a3388422312259443763a93ac4b_--operator()_--_1_--dtor$0.c)
 *     _ReadDefaultAssociationsElement_::_1_::dtor$0 @ 0x1805EE8E7 (_ReadDefaultAssociationsElement_--_1_--dtor$0.c)
 *     __lambda_5ad991a1a9ed51fdc43983d748e813fc_::operator()_::_1_::dtor$0 @ 0x1805EE8F9 (__lambda_5ad991a1a9ed51fdc43983d748e813fc_--operator()_--_1_--dtor$0.c)
 *     _CMountPoint::OnMountPointArrival_::_1_::dtor$0 @ 0x1805EEB1F (_CMountPoint--OnMountPointArrival_--_1_--dtor$0.c)
 *     _CFilePropSheetPage::_InitMultiplePrsht_::_1_::dtor$4 @ 0x1805F057F (_CFilePropSheetPage--_InitMultiplePrsht_--_1_--dtor$4.c)
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$4 @ 0x1805F1639 (_CBackupLocationManager--CreateTombstoneLnk_--_1_--dtor$4.c)
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$2 @ 0x1805F30CA (_CBackupLocationManager--CreateTombstoneLnk_--_1_--dtor$2.c)
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$0 @ 0x1805F30DC (_CBackupLocationManager--CreateTombstoneLnk_--_1_--dtor$0.c)
 *     _CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::dtor$8 @ 0x1805F374F (_CDesktopBrowser--CreateSavedWindowsRestoreTabs_--_1_--dtor$8.c)
 *     _CSendToMenu::InvokeCommand_::_1_::dtor$3 @ 0x1805F3ADB (_CSendToMenu--InvokeCommand_--_1_--dtor$3.c)
 *     __RemoveDesktopSpotlightIcon_::_1_::dtor$1 @ 0x1805F3D3D (__RemoveDesktopSpotlightIcon_--_1_--dtor$1.c)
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
