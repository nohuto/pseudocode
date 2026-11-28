/*
 * XREFs of ?RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ @ 0x180503CB4
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180119AA8 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1801AF718 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@2@0@Z @ 0x1801E2694 (-erase@-$vector@V-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWallpaperSurf.c)
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@std@@V_lambda_108610b8fcdca2bf11776ace61882788_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@0@V10@V10@V_lambda_108610b8fcdca2bf11776ace61882788_@@@Z @ 0x18022D988 (--$remove_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$shared_ptr@VWallpaperSurface.c)
 */

void __fastcall CTranscodedImage::RemoveInvalidSurfaces(CTranscodedImage *this)
{
  char *v1; // rbx
  CompositionDevice ***v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this + 1464;
  std::remove_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<WallpaperSurface>>>>,_lambda_108610b8fcdca2bf11776ace61882788_>(
    &v3,
    *((CompositionDevice ****)this + 183),
    *((CompositionDevice ****)this + 184));
  std::vector<std::shared_ptr<WallpaperSurface>>::erase((__int64)v1, &v3, (__int64)v3, *((_QWORD *)this + 184));
  std::vector<std::shared_ptr<WallpaperSurface>>::clear((__int64 *)this + 216);
}
