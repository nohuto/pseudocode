/*
 * XREFs of ??1?$shared_ptr@VVideoWallpaperRefresh@@@std@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@EEAAXXZ
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$2
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$13
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$7
 *     _CWallpaperRenderer::CWallpaperRenderer_::_1_::dtor$6
 *     _TODRuntime::TODRuntime_::_1_::dtor$0
 *     _TODRuntime::WorkerState::WorkerState_::_1_::dtor$0
 *     _TODRuntime::WorkerState::WorkerState_::_1_::dtor$2
 *     _TODRuntime::WorkerState::WorkerState_::_1_::dtor$4
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::shared_ptr<VideoWallpaperRefresh>::~shared_ptr<VideoWallpaperRefresh>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
