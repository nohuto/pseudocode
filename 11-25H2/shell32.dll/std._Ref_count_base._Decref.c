/*
 * XREFs of ?_Decref@_Ref_count_base@std@@QEAAXXZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z
 *     ??$Acquire@V?$function@$$A6AIAEBG@Z@std@@@?$ModuleSharedCache@UDriveTypeCache@FileExplorerTelemetryCommon@@@NonBlockingCache@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@$$QEAV?$function@$$A6AIAEBG@Z@3@@Z
 *     ??$make_shared@UWorkerState@TODRuntime@@AEAV?$shared_ptr@UResultChannel@TODRuntime@@@std@@V?$shared_ptr@VITODConfigurationStore@@@4@@std@@YA?AV?$shared_ptr@UWorkerState@TODRuntime@@@0@AEAV?$shared_ptr@UResultChannel@TODRuntime@@@0@$$QEAV?$shared_ptr@VITODConfigurationStore@@@0@@Z
 *     ??$make_shared@VComposition@@Umake_private@1@V?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@std@@YA?AV?$shared_ptr@VComposition@@@0@$$QEAUmake_private@Composition@@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z
 *     ??0TODRuntime@@QEAA@V?$shared_ptr@VITODConfigurationStore@@@std@@@Z
 *     ??0WallpaperSurface@@QEAA@V?$shared_ptr@VCompositionDevice@@@std@@UCompositionDrawingSurface@Composition@UI@Windows@winrt@@M_NW4SurfaceType@0@@Z
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z
 *     ??0WorkerState@TODRuntime@@QEAA@AEBV?$shared_ptr@UResultChannel@TODRuntime@@@std@@V?$shared_ptr@VITODConfigurationStore@@@3@@Z
 *     ??1?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAA@XZ
 *     ??1?$shared_ptr@VTODRegistryConfigurationStore@@@std@@QEAA@XZ
 *     ??1?$shared_ptr@VVideoWallpaperRefresh@@@std@@QEAA@XZ
 *     ??1_lambda_9fec01534af9ff4a148394775f408578_@@QEAA@XZ
 *     ??1_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@XZ
 *     ??1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ
 *     ??1CConflictResolutionDlg@@UEAA@XZ
 *     ??1CDefView@@EEAA@XZ
 *     ??1CDesktopBrowser@@IEAA@XZ
 *     ??1CDesktopWallpaper@@QEAA@XZ
 *     ??1CProperTreeHost@@EEAA@XZ
 *     ??1CTranscodedImage@@UEAA@XZ
 *     ??1CWallpaperRenderer@@QEAA@XZ
 *     ??1CWallpaperWindow@@IEAA@XZ
 *     ??1LogonWallpaperShare@@QEAA@XZ
 *     ??1PaintBatch@@UEAA@XZ
 *     ??1PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@XZ
 *     ??1TODRuntime@@QEAA@XZ
 *     ??1Wallpaper2@@UEAA@XZ
 *     ??1WallpaperSurface@@QEAA@XZ
 *     ??1WallpaperVisual@@QEAA@XZ
 *     ??1WorkerState@TODRuntime@@QEAA@XZ
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@VWallpaperSurface@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??_G?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@QEAAPEAXI@Z
 *     ??R_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@QEBA@XZ
 *     ??R_lambda_de95b1adc520f54a8b36458ca0055cbe_@@QEBA@XZ
 *     ??R_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@XZ
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 *     ?_GetExistingDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@U_LUID@@@Z
 *     ?_RemoveInvalidDevices@Composition@@IEAAXXZ
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ
 *     ?Disconnect@LogonWallpaperShare@@QEAAXXZ
 *     ?EnsureTimeOfDayWallpaperRuntime@CDesktopWallpaper@@AEAAJXZ
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 *     ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 *     ?GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEAUIUnknown@@@Z
 *     ?GetLocationType@FileExplorerColumnHeaderTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetSharedComposition@CDesktopBrowser@@UEAAJAEAV?$shared_ptr@VComposition@@@std@@@Z
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 *     ?HasAttachedOutputs@CompositionDevice@@QEBA_NXZ
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 *     ?Insert@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAAXPEAUHSTRING__@@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@Z
 *     ?Invoke@?$delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@UEAAHXZ
 *     ?NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ
 *     ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ
 *     ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ
 *     ?OnNavigateAsyncComplete@CProperTreeHost@@AEAAXXZ
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 *     ?QueueTileIconLoad@CConflictResolutionDlg@@EEAAJHPEAUIShellItem@@UtagSIZE@@@Z
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ
 *     ?SetAsyncTranscodeCallback@CTranscodedImage@@QEAAXAEBUDispatcherQueue@System@Windows@winrt@@PEAVCWallpaperRenderer@@AEBV?$shared_ptr@_N@std@@@Z
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z
 *     __lambda_cabce5c62f950e0af634f5d6b72bfafb_::operator()_::_1_::catch$12
 *     _CDefView::OnBeginDrag_::_1_::catch$3
 *     _CDefView::PrepareForDragOperation_::_1_::catch$3
 *     _dynamic_atexit_destructor_for__CWallpaperRenderer::s_sharedComposition___0
 *     _lambda_2b28fb2845f82419e85539178dfd0291_::__lambda_2b28fb2845f82419e85539178dfd0291_
 *     _lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1
 *     SHWriteClassesOfCategories
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___::_CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke
 * Callees:
 *     ??1OnNavigateAsyncWorkItem@CProperTreeHost@@QEAA@XZ
 *     ?_Destroy@?$_Ref_count_obj2@UCacheData@CRecycleBinManager@@@std@@EEAAXXZ
 *     ?_Destroy@?$_Ref_count_obj2@UOnNavigateAsyncWorkItem@CProperTreeHost@@@std@@EEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::_Ref_count_base::_Decref(std::_Ref_count_base *this)
{
  void (__fastcall *v2)(std::_Ref_count_base *); // rax

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
  {
    v2 = **(void (__fastcall ***)(std::_Ref_count_base *))this;
    if ( (char *)v2 == (char *)CProperTreeHost::OnNavigateAsyncWorkItem::~OnNavigateAsyncWorkItem )
    {
      CProperTreeHost::OnNavigateAsyncWorkItem::~OnNavigateAsyncWorkItem((void **)this);
    }
    else if ( (char *)v2 == (char *)std::_Ref_count_obj2<CProperTreeHost::OnNavigateAsyncWorkItem>::_Destroy )
    {
      std::_Ref_count_obj2<CProperTreeHost::OnNavigateAsyncWorkItem>::_Destroy((__int64)this);
    }
    else if ( (char *)v2 == (char *)std::_Ref_count_obj2<CRecycleBinManager::CacheData>::_Destroy )
    {
      std::_Ref_count_obj2<CRecycleBinManager::CacheData>::_Destroy((__int64)this);
    }
    else
    {
      v2(this);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 3, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)this + 8LL))(this);
    }
  }
}
