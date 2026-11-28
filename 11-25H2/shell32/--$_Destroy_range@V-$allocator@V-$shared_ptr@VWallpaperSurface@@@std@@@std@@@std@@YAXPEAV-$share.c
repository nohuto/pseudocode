/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x1800E249C
 * Callers:
 *     ?_Tidy@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAXXZ @ 0x1800E1CE4 (-_Tidy@-$vector@V-$shared_ptr@VWallpaperVisual@@@std@@V-$allocator@V-$shared_ptr@VWallpaperVisua.c)
 *     ?clear@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAAXXZ @ 0x1801A7744 (-clear@-$vector@V-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWallpaperSurf.c)
 *     ?erase@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@2@0@Z @ 0x1801E2694 (-erase@-$vector@V-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWallpaperSurf.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@YAPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x18021CB08 (--$_Uninitialized_move@PEAV-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWal.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VWallpaperSurface@@@2@_K1@Z @ 0x180223398 (-_Change_array@-$vector@V-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWallp.c)
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x18050011C (--1CTranscodedImage@@UEAA@XZ.c)
 *     _std::vector_std::shared_ptr_WallpaperVisual__std::allocator_std::shared_ptr_WallpaperVisual_____::_Emplace_reallocate_std::shared_ptr_WallpaperVisual____::_1_::catch$0 @ 0x18060252D (_std--vector_std--shared_ptr_WallpaperVisual__std--allocator_std--shared_ptr_WallpaperVisual____.c)
 *     _std::vector_std::shared_ptr_WallpaperSurface__std::allocator_std::shared_ptr_WallpaperSurface_____::_Emplace_reallocate_std::shared_ptr_WallpaperSurface__const_&__::_1_::catch$0 @ 0x18060B336 (_std--vector_std--shared_ptr_WallpaperSurface__std--allocator_std--shared_ptr_WallpaperSurface__.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  std::_Ref_count_base *v4; // rcx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *(std::_Ref_count_base **)(v3 + 8);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v3 += 16LL;
    }
    while ( v3 != a2 );
  }
}
