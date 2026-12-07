/*
 * XREFs of ?_Tidy@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAXXZ
 * Callers:
 *     ??1?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA@XZ
 *     ??1CWallpaperWindow@@IEAA@XZ
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$1
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$12
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$2
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$3
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$5
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z
 */

void __fastcall std::vector<std::shared_ptr<WallpaperVisual>>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>((__int64)v2, *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(
      *(void **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
