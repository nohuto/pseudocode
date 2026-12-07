/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatch@@QEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ
 *     ??1?$lambda_call@V_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@details@wil@@QEAA@XZ
 *     ??1PaintBatch@@UEAA@XZ
 *     ??1SharedPaintingState@@QEAA@XZ
 *     ??4?$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?_Tidy@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAXXZ
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z
 *     ?ConvertGdiBitsToWicBitmap@PaintBatch@@AEAA?AU?$com_ptr@UIWICBitmapSource@@@winrt@@PEAUHBITMAP__@@@Z
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z
 *     ?CreateAndInitializeNewMenu@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragOver@PassThroughDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     ?Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@@@Z
 *     ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 *     ?LoadSortColumns@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAIPEAPEAUSORTCOLUMN@@@Z
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 *     CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(__int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
