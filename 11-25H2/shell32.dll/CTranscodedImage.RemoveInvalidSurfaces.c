/*
 * XREFs of ?RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 * Callees:
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@std@@V_lambda_108610b8fcdca2bf11776ace61882788_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@0@V10@V10@V_lambda_108610b8fcdca2bf11776ace61882788_@@@Z
 *     ?clear@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAAXXZ
 *     ?erase@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@2@0@Z
 */

void __fastcall CTranscodedImage::RemoveInvalidSurfaces(CTranscodedImage *this)
{
  char *v1; // rbx
  __int64 *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this + 1464;
  std::remove_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<WallpaperSurface>>>>,_lambda_108610b8fcdca2bf11776ace61882788_>(
    (CompositionDevice ****)&v3,
    *((CompositionDevice ****)this + 183),
    *((CompositionDevice ****)this + 184));
  std::vector<std::shared_ptr<WallpaperSurface>>::erase((__int64)v1, &v3, v3, *((__int64 **)this + 184));
  std::vector<std::shared_ptr<WallpaperSurface>>::clear((__int64 *)this + 216);
}
