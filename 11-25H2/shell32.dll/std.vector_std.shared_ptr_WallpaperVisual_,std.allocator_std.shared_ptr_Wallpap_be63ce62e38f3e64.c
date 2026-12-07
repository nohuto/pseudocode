/*
 * XREFs of ??$emplace_back@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA?A_T$$QEAV?$shared_ptr@VWallpaperVisual@@@1@@Z
 * Callers:
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperVisual@@@1@QEAV21@$$QEAV21@@Z
 */

_QWORD *__fastcall std::vector<std::shared_ptr<WallpaperVisual>>::emplace_back<std::shared_ptr<WallpaperVisual>>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx

  v3 = a1[1];
  if ( v3 == a1[2] )
  {
    return std::vector<std::shared_ptr<WallpaperVisual>>::_Emplace_reallocate<std::shared_ptr<WallpaperVisual>>(
             a1,
             (char *)v3,
             a2);
  }
  *(_QWORD *)v3 = 0LL;
  *(_QWORD *)(v3 + 8) = 0LL;
  *(_QWORD *)v3 = *a2;
  *(_QWORD *)(v3 + 8) = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  v4 = a1[1];
  a1[1] = v4 + 16;
  return (_QWORD *)v4;
}
