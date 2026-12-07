/*
 * XREFs of ??1?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _CWallpaperWindow::CreateWallpaperVisuals_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<std::shared_ptr<WallpaperVisual>>::~vector<std::shared_ptr<WallpaperVisual>>(__int64 a1)
{
  std::vector<std::shared_ptr<WallpaperVisual>>::_Tidy(a1);
}
