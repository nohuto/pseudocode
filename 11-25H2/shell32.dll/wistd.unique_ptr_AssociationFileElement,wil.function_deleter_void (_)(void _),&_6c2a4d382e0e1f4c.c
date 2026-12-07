/*
 * XREFs of ??1?$unique_ptr@UAssociationFileElement@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 * Callers:
 *     __FileExplorerTelemetry::CommandHandlerInvoke__::_8_::CommandInvokeTraceContext::CommandInvokeTraceContext_::_1_::dtor$1
 *     __FileExplorerTelemetry::CommandHandlerInvoke__::_8_::CommandInvokeTraceContext::CommandInvokeTraceContext_::_1_::dtor$2
 *     __lambda_942e9a3388422312259443763a93ac4b_::operator()_::_1_::dtor$0
 *     __lambda_f60fd054c11727464d2fdf7de7268328_::operator()_::_1_::dtor$0
 *     __lambda_f7b635380627b618499f66d304958878_::operator()_::_1_::dtor$0
 *     __RemoveDesktopSpotlightIcon_::_1_::dtor$1
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$0
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$2
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$4
 *     _CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::dtor$8
 *     _CFilePropSheetPage::_InitMultiplePrsht_::_1_::dtor$4
 *     _CMountPoint::OnMountPointArrival_::_1_::dtor$0
 *     _CNetFolderViewCB::_OnOpenRemotePrinters_::_1_::dtor$2
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$4
 *     _CSendToMenu::InvokeCommand_::_1_::dtor$3
 *     _CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor$6
 *     _CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor$7
 *     _FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::PiiSafeShellitemTelemetryProperties_::_1_::dtor$4
 *     _IconLayoutEngine::UpdateSpotlightIconPositions_::_1_::dtor$4
 *     _IconLayoutEngine::UpdateView_::_1_::dtor$2
 *     _LibraryQueryFolder::TranslateIDs_::_1_::dtor$0
 *     _LibraryQueryFolder::TranslateIDs_::_1_::dtor$1
 *     _LibraryQueryFolder::TranslatePidl_::_1_::dtor$4
 *     _ReadDefaultAssociationsElement_::_1_::dtor$0
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$1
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
  {
    CoTaskMemFree(v1);
  }
}
