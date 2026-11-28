/*
 * XREFs of ??1?$shared_ptr@VTODRegistryConfigurationStore@@@std@@QEAA@XZ @ 0x180086AA4
 * Callers:
 *     _CTranscodedImage::_CommitTranscodeResult_::_1_::dtor$1 @ 0x1805FE2D4 (_CTranscodedImage--_CommitTranscodeResult_--_1_--dtor$1.c)
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::Insert_::_1_::dtor$0 @ 0x1805FF306 (_WindowsStorage--Utilities--NamespaceMap_std--shared_ptr_CRecycleBinManager--CacheD_ea_1805FF306.c)
 *     _Composition::_CreateNewDevice_::_1_::dtor$0 @ 0x1806001BF (_Composition--_CreateNewDevice_--_1_--dtor$0.c)
 *     _CTranscodedImage::Init_::_1_::dtor$5 @ 0x180600AEF (_CTranscodedImage--Init_--_1_--dtor$5.c)
 *     _CTranscodedImage::Init_::_1_::dtor$6 @ 0x180600B01 (_CTranscodedImage--Init_--_1_--dtor$6.c)
 *     _Composition::_RemoveInvalidDevices_::_1_::dtor$2 @ 0x180600CBC (_Composition--_RemoveInvalidDevices_--_1_--dtor$2.c)
 *     _TranscodeImage_::_1_::dtor$11 @ 0x180601103 (_TranscodeImage_--_1_--dtor$11.c)
 *     _TranscodeImage_::_1_::dtor$13 @ 0x180601115 (_TranscodeImage_--_1_--dtor$13.c)
 *     _CompositionDevice::HasAttachedOutputs_::_1_::dtor$0 @ 0x1806015DB (_CompositionDevice--HasAttachedOutputs_--_1_--dtor$0.c)
 *     _NonBlockingCache::ModuleSharedCache_FileExplorerTelemetryCommon::DriveTypeCache_::Acquire_std::function_unsigned_int___cdecl(unsigned_short_const_&)____::_1_::dtor$1 @ 0x180605457 (_NonBlockingCache--ModuleSharedCache_FileExplorerTelemetryCommon--DriveTypeCache_--_ea_180605457.c)
 *     _FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::PiiSafeShellitemTelemetryProperties_::_1_::dtor$5 @ 0x180605662 (_FileExplorerTelemetryCommon--PiiSafeShellitemTelemetryProperties--PiiSafeShellitem_ea_180605662.c)
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$2 @ 0x1806089DF (_DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1_--_1_--dtor$2.c)
 *     _DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1_::_1_::dtor$14 @ 0x18060901D (_DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1_--_1_--dtor$14.c)
 *     _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$0 @ 0x180609342 (_DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1_--_1_--dtor$0.c)
 *     _DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1_::_1_::dtor$0 @ 0x1806094E4 (_DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1_--_1_--dtor$0.c)
 *     __lambda_f52400ce9489806f9e71ec60dd3dc6a2_::operator()_::_1_::dtor$1 @ 0x18060B44C (__lambda_f52400ce9489806f9e71ec60dd3dc6a2_--operator()_--_1_--dtor$1.c)
 *     _CWallpaperRenderer::GetWallpaperVisual_::_1_::dtor$0 @ 0x18060B470 (_CWallpaperRenderer--GetWallpaperVisual_--_1_--dtor$0.c)
 *     _CWallpaperRenderer::GetWallpaperVisual_::_1_::dtor$1 @ 0x18060B482 (_CWallpaperRenderer--GetWallpaperVisual_--_1_--dtor$1.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke_::_1_::dtor$0 @ 0x18060B494 (_winrt--impl--delegate_winrt--Windows--Foundation--EventHandler_winrt--Windows--UI--Composition-.c)
 *     _CDesktopWallpaper::CDesktopWallpaper_::_1_::dtor$3 @ 0x18060B62E (_CDesktopWallpaper--CDesktopWallpaper_--_1_--dtor$3.c)
 *     _Composition::_AddNewDevice_::_1_::dtor$1 @ 0x18060C0B4 (_Composition--_AddNewDevice_--_1_--dtor$1.c)
 *     _WallpaperVisual::WallpaperVisual_::_1_::dtor$0 @ 0x18060C0FC (_WallpaperVisual--WallpaperVisual_--_1_--dtor$0.c)
 *     _WallpaperVisual::WallpaperVisual_::_1_::dtor$3 @ 0x18060C136 (_WallpaperVisual--WallpaperVisual_--_1_--dtor$3.c)
 *     _TODRuntime::TODRuntime_::_1_::dtor$1 @ 0x18060C663 (_TODRuntime--TODRuntime_--_1_--dtor$1.c)
 *     _TODRuntime::WorkerState::WorkerState_::_1_::dtor$3 @ 0x18060C6AF (_TODRuntime--WorkerState--WorkerState_--_1_--dtor$3.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<TODRegistryConfigurationStore>::~shared_ptr<TODRegistryConfigurationStore>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
