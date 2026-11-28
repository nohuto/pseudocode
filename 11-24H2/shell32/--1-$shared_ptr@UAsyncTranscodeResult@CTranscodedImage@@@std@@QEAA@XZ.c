/*
 * XREFs of ??1?$shared_ptr@UAsyncTranscodeResult@CTranscodedImage@@@std@@QEAA@XZ @ 0x1800AC6B4
 * Callers:
 *     _CWallpaperWindow::CreateWallpaperVisuals_::_1_::dtor$3 @ 0x1805E72DA (_CWallpaperWindow--CreateWallpaperVisuals_--_1_--dtor$3.c)
 *     _CTranscodedImage::Init_::_1_::dtor$6 @ 0x1805E72EC (_CTranscodedImage--Init_--_1_--dtor$6.c)
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::Insert_::_1_::dtor$0 @ 0x1805E8E97 (_WindowsStorage--Utilities--NamespaceMap_std--shared_ptr_CRecycleBinManager--CacheD_ea_1805E8E97.c)
 *     _WallpaperVisual::WallpaperVisual_::_1_::dtor$0 @ 0x1805E96CD (_WallpaperVisual--WallpaperVisual_--_1_--dtor$0.c)
 *     _WallpaperVisual::WallpaperVisual_::_1_::dtor$3 @ 0x1805E9707 (_WallpaperVisual--WallpaperVisual_--_1_--dtor$3.c)
 *     _Composition::_CreateNewDevice_::_1_::dtor$0 @ 0x1805E9753 (_Composition--_CreateNewDevice_--_1_--dtor$0.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$7 @ 0x1805EA469 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$7.c)
 *     _TranscodeImage_::_1_::dtor$11 @ 0x1805EA716 (_TranscodeImage_--_1_--dtor$11.c)
 *     _TranscodeImage_::_1_::dtor$13 @ 0x1805EA728 (_TranscodeImage_--_1_--dtor$13.c)
 *     _CompositionDevice::HasAttachedOutputs_::_1_::dtor$0 @ 0x1805EACDB (_CompositionDevice--HasAttachedOutputs_--_1_--dtor$0.c)
 *     _CWallpaperRenderer::GetWallpaperVisual_::_1_::dtor$0 @ 0x1805EC372 (_CWallpaperRenderer--GetWallpaperVisual_--_1_--dtor$0.c)
 *     _CWallpaperRenderer::GetWallpaperVisual_::_1_::dtor$1 @ 0x1805EC384 (_CWallpaperRenderer--GetWallpaperVisual_--_1_--dtor$1.c)
 *     _CWallpaperRenderer::OnAsyncTranscodeCompleted_::_1_::dtor$0 @ 0x1805F0015 (_CWallpaperRenderer--OnAsyncTranscodeCompleted_--_1_--dtor$0.c)
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$2 @ 0x1805F1B49 (_DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1_--_1_--dtor$2.c)
 *     _DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1_::_1_::dtor$14 @ 0x1805F2187 (_DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1_--_1_--dtor$14.c)
 *     _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$0 @ 0x1805F24AC (_DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1_--_1_--dtor$0.c)
 *     _DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1_::_1_::dtor$0 @ 0x1805F264E (_DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1_--_1_--dtor$0.c)
 *     __lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_::operator()_::_1_::dtor$1 @ 0x1805F444F (__lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_--operator()_--_1_--dtor$1.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke_::_1_::dtor$0 @ 0x1805F4461 (_winrt--impl--delegate_winrt--Windows--Foundation--EventHandler_winrt--Windows--UI--Composition-.c)
 *     _Composition::_AddNewDevice_::_1_::dtor$1 @ 0x1805F4D40 (_Composition--_AddNewDevice_--_1_--dtor$1.c)
 *     _Composition::_RemoveInvalidDevices_::_1_::dtor$2 @ 0x1805F4D88 (_Composition--_RemoveInvalidDevices_--_1_--dtor$2.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<CTranscodedImage::AsyncTranscodeResult>::~shared_ptr<CTranscodedImage::AsyncTranscodeResult>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
