/*
 * XREFs of ??1?$shared_ptr@VVideoWallpaperRefresh@@@std@@QEAA@XZ @ 0x1801F0C30
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@EEAAXXZ @ 0x1802F4A50 (-_Destroy@-$_Ref_count_obj2@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@EEAAXXZ.c)
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$2 @ 0x1805FDAED (_CDesktopBrowser--CDesktopBrowser_--_1_--dtor$2.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$7 @ 0x180600DC0 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$7.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$13 @ 0x180600E56 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$13.c)
 *     _CWallpaperRenderer::CWallpaperRenderer_::_1_::dtor$6 @ 0x18060B401 (_CWallpaperRenderer--CWallpaperRenderer_--_1_--dtor$6.c)
 *     _TODRuntime::TODRuntime_::_1_::dtor$0 @ 0x18060C651 (_TODRuntime--TODRuntime_--_1_--dtor$0.c)
 *     _TODRuntime::WorkerState::WorkerState_::_1_::dtor$0 @ 0x18060C675 (_TODRuntime--WorkerState--WorkerState_--_1_--dtor$0.c)
 *     _TODRuntime::WorkerState::WorkerState_::_1_::dtor$2 @ 0x18060C699 (_TODRuntime--WorkerState--WorkerState_--_1_--dtor$2.c)
 *     _TODRuntime::WorkerState::WorkerState_::_1_::dtor$4 @ 0x18060C6C5 (_TODRuntime--WorkerState--WorkerState_--_1_--dtor$4.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<VideoWallpaperRefresh>::~shared_ptr<VideoWallpaperRefresh>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
