/*
 * XREFs of ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     __lambda_2b28fb2845f82419e85539178dfd0291_::operator()_::_1_::catch$21
 *     __lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator()_::_1_::catch$16
 *     _CAutoDestItemsList::_AddItemToDestItemCollectionEx_::_1_::catch$1
 *     _CAutoDestItemsList::GetItemByIndex_::_1_::catch$0
 *     _CAutoDestItemsList::v_AddItemToDestItemCollection_::_1_::catch$3
 *     _CConflictResolutionDlg::QueueTileIconLoad_::_1_::catch$12
 *     _CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply_::_1_::catch$5
 *     _CDesktopBrowser::InitializeXamlApplication_::_1_::catch$1
 *     _CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::catch$138
 *     _CDesktopSpotlightOpenContextMenuVerb::GetState_::_1_::catch$0
 *     _CDesktopWallpaper::EnsureTimeOfDayWallpaperRuntime_::_1_::catch$4
 *     _CDesktopWallpaper::SetTimeOfDayWallpaper_::_1_::catch$1
 *     _CDesktopWallpaper::SetTimeOfDayWallpaper_::_1_::catch$9
 *     _CDVDropTarget::DragEnter_::_1_::catch$5
 *     _CreateAndInitializeNewMenu_::_1_::catch$3
 *     _CreateGetPropertiesWorkItem_::_1_::catch$3
 *     _CreateTODSolarScheduler_::_1_::catch$1
 *     _CRecycleBinManager::_CacheRecentQueryDetails_::_1_::catch$6
 *     _CRecycleBinManager::_GetCachedRecentQueryDetails_::_1_::catch$68
 *     _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::catch$30
 *     _CTranscodedImage::s_RefreshRemoteWallpaperCacheWorker_::_1_::catch$1
 *     _ExecuteTranscoderInContainerAndWait_::_1_::catch$10
 *     _FileExplorerSessionWatcher::PostEventThroughSite_::_1_::catch$2
 *     _FileExplorerSessionWatcher::RecordEventThroughSite_::_1_::catch$2
 *     _ForceRefreshGraphItems_::_1_::catch$0
 *     _GetAppUserModelId_::_1_::catch$5
 *     _GetPidlsFromTaskbarLayout_::_1_::catch$38
 *     _IconLayoutEngine::UpdateSpotlightIconPosition_::_1_::catch$3
 *     _LibraryQueryFolder::NotifyExecuteFailure_::_1_::catch$2
 *     _LibraryQueryFolder::TranslateIDs_::_1_::catch$4
 *     _OOPContextMenuWrapper::StoreHBITMAPsCreatedDuringRemoteCalls_::_1_::catch$3
 *     _PassThroughDropTarget::DragEnter_::_1_::catch$5
 *     _PassThroughDropTarget::DragOver_::_1_::catch$5
 *     _ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7____::_1_::catch$5
 *     _s_ProcessWinUIDeviceArrival_::_1_::catch$16
 *     _TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::catch$85
 *     _TODRegistryConfigurationStore::Load_::_1_::catch$12
 *     _TODSolarScheduler::SerializeConfiguration_::_1_::catch$0
 *     _WaitForWinUIAsyncOnSta_::_1_::catch$24
 *     _wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes_::_1_::catch$0
 *     CPlanUndoManager_CreateInstance$catch$6
 * Callees:
 *     ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 */

__int64 __fastcall wil::details::in1diag3::Return_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<1>((__int64)this, (unsigned int)a2, a3, (__int64)a4, v5, retaddr);
}
