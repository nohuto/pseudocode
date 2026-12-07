/*
 * XREFs of ??1?$shared_ptr@UAsyncTranscodeResult@CTranscodedImage@@@std@@QEAA@XZ
 * Callers:
 *     __lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_::operator()_::_1_::dtor$1
 *     _Composition::_AddNewDevice_::_1_::dtor$1
 *     _Composition::_CreateNewDevice_::_1_::dtor$0
 *     _Composition::_RemoveInvalidDevices_::_1_::dtor$2
 *     _CompositionDevice::HasAttachedOutputs_::_1_::dtor$0
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$7
 *     _CTranscodedImage::Init_::_1_::dtor$6
 *     _CWallpaperRenderer::GetWallpaperVisual_::_1_::dtor$0
 *     _CWallpaperRenderer::GetWallpaperVisual_::_1_::dtor$1
 *     _CWallpaperRenderer::OnAsyncTranscodeCompleted_::_1_::dtor$0
 *     _CWallpaperWindow::CreateWallpaperVisuals_::_1_::dtor$3
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$2
 *     _DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1_::_1_::dtor$14
 *     _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _TranscodeImage_::_1_::dtor$11
 *     _TranscodeImage_::_1_::dtor$13
 *     _WallpaperVisual::WallpaperVisual_::_1_::dtor$0
 *     _WallpaperVisual::WallpaperVisual_::_1_::dtor$3
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::Insert_::_1_::dtor$0
 *     _winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke_::_1_::dtor$0
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::shared_ptr<CTranscodedImage::AsyncTranscodeResult>::~shared_ptr<CTranscodedImage::AsyncTranscodeResult>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
