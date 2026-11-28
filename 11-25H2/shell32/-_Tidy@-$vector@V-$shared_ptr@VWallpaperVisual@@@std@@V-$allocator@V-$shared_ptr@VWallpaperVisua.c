/*
 * XREFs of ?_Tidy@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAXXZ @ 0x1800E1CE4
 * Callers:
 *     ??1CWallpaperWindow@@IEAA@XZ @ 0x1800E1C60 (--1CWallpaperWindow@@IEAA@XZ.c)
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ @ 0x180115090 (-CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ.c)
 *     ??1?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA@XZ @ 0x1801E2CC4 (--1-$vector@V-$shared_ptr@VWallpaperVisual@@@std@@V-$allocator@V-$shared_ptr@VWallpaperVisual@@@.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$1 @ 0x180600D2A (_CTranscodedImage--CTranscodedImage_--_1_--dtor$1.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$2 @ 0x180600D43 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$2.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$3 @ 0x180600D5C (_CTranscodedImage--CTranscodedImage_--_1_--dtor$3.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$5 @ 0x180600D8E (_CTranscodedImage--CTranscodedImage_--_1_--dtor$5.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$12 @ 0x180600E3D (_CTranscodedImage--CTranscodedImage_--_1_--dtor$12.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x1800E249C (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 */

void __fastcall std::vector<std::shared_ptr<WallpaperVisual>>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v2, *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(
      *(void **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
