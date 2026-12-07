/*
 * XREFs of ??1?$shared_ptr@VTODRegistryConfigurationStore@@@std@@QEAA@XZ
 * Callers:
 *     __lambda_f52400ce9489806f9e71ec60dd3dc6a2_::operator()_::_1_::dtor$1
 *     _CDesktopWallpaper::CDesktopWallpaper_::_1_::dtor$3
 *     _Composition::_AddNewDevice_::_1_::dtor$1
 *     _Composition::_CreateNewDevice_::_1_::dtor$0
 *     _Composition::_RemoveInvalidDevices_::_1_::dtor$2
 *     _CompositionDevice::HasAttachedOutputs_::_1_::dtor$0
 *     _CTranscodedImage::_CommitTranscodeResult_::_1_::dtor$1
 *     _CTranscodedImage::Init_::_1_::dtor$5
 *     _CTranscodedImage::Init_::_1_::dtor$6
 *     _CWallpaperRenderer::GetWallpaperVisual_::_1_::dtor$0
 *     _CWallpaperRenderer::GetWallpaperVisual_::_1_::dtor$1
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$2
 *     _DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1_::_1_::dtor$14
 *     _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::PiiSafeShellitemTelemetryProperties_::_1_::dtor$5
 *     _NonBlockingCache::ModuleSharedCache_FileExplorerTelemetryCommon::DriveTypeCache_::Acquire_std::function_unsigned_int___cdecl(unsigned_short_const_&)____::_1_::dtor$1
 *     _TODRuntime::TODRuntime_::_1_::dtor$1
 *     _TODRuntime::WorkerState::WorkerState_::_1_::dtor$3
 *     _TranscodeImage_::_1_::dtor$11
 *     _TranscodeImage_::_1_::dtor$13
 *     _WallpaperVisual::WallpaperVisual_::_1_::dtor$0
 *     _WallpaperVisual::WallpaperVisual_::_1_::dtor$3
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::Insert_::_1_::dtor$0
 *     _winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke_::_1_::dtor$0
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::shared_ptr<TODRegistryConfigurationStore>::~shared_ptr<TODRegistryConfigurationStore>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
