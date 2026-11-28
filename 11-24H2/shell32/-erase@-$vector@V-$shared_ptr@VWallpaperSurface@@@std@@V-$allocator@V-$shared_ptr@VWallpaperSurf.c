/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@2@0@Z @ 0x1801E7F44
 * Callers:
 *     ?RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ @ 0x180234ABC (-RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x1800DF180 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 *     ??$_Move_unchecked@PEAV?$shared_ptr@VWallpaperSurface@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@VWallpaperSurface@@@0@PEAV10@00@Z @ 0x1804F2274 (--$_Move_unchecked@PEAV-$shared_ptr@VWallpaperSurface@@@std@@PEAV12@@std@@YAPEAV-$shared_ptr@VWa.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<WallpaperSurface>>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rdi
  _QWORD *result; // rax

  if ( a3 != a4 )
  {
    v7 = std::_Move_unchecked<std::shared_ptr<WallpaperSurface> *,std::shared_ptr<WallpaperSurface> *>(
           a4,
           *(_QWORD *)(a1 + 8));
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v7, *(_QWORD *)(a1 + 8));
    *(_QWORD *)(a1 + 8) = v7;
  }
  result = a2;
  *a2 = a3;
  return result;
}
