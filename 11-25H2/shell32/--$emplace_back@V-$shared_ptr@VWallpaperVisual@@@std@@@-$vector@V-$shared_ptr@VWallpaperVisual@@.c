/*
 * XREFs of ??$emplace_back@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA?A_T$$QEAV?$shared_ptr@VWallpaperVisual@@@1@@Z @ 0x1801B3694
 * Callers:
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ @ 0x180115090 (-CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperVisual@@@1@QEAV21@$$QEAV21@@Z @ 0x1801BDB30 (--$_Emplace_reallocate@V-$shared_ptr@VWallpaperVisual@@@std@@@-$vector@V-$shared_ptr@VWallpaperV.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<WallpaperVisual>>::emplace_back<std::shared_ptr<WallpaperVisual>>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rdx
  __int64 v4; // rdx

  v3 = *(_QWORD **)(a1 + 8);
  if ( v3 == *(_QWORD **)(a1 + 16) )
    return std::vector<std::shared_ptr<WallpaperVisual>>::_Emplace_reallocate<std::shared_ptr<WallpaperVisual>>(
             a1,
             v3,
             a2);
  *v3 = 0LL;
  v3[1] = 0LL;
  *v3 = *a2;
  v3[1] = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  v4 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v4 + 16;
  return v4;
}
