/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$shared_ptr@VWallpaperSurface@@@std@@@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperSurface@@@1@QEAV21@AEBV21@@Z
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@YAPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ?_Calculate_growth@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VWallpaperSurface@@@2@_K1@Z
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ
 */

_QWORD *__fastcall std::vector<std::shared_ptr<WallpaperSurface>>::_Emplace_reallocate<std::shared_ptr<WallpaperSurface> const &>(
        _QWORD *a1,
        char *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r15
  SIZE_T size_of; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // rsi
  char *v13; // rdx
  _QWORD *v14; // r8
  char *v15; // rcx
  _QWORD *result; // rax
  __int64 v17; // [rsp+70h] [rbp+8h]

  v6 = (unsigned __int64)&a2[-*a1];
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::vector<winrt::hstring>::_Xlength();
  }
  v8 = v7 + 1;
  v9 = std::vector<CConflictResolutionDlg::TileIconResult>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<16>(v9);
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = (_QWORD *)((char *)v11 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  try
  {
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v12, a3);
    v17 = (__int64)v12;
    v13 = (char *)a1[1];
    v14 = v11;
    v15 = (char *)*a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<std::shared_ptr<WallpaperSurface> *,std::allocator<std::shared_ptr<WallpaperSurface>>>(
        v15,
        a2,
        v11);
      v17 = (__int64)v11;
      v14 = v12 + 2;
      v13 = (char *)a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<std::shared_ptr<WallpaperSurface> *,std::allocator<std::shared_ptr<WallpaperSurface>>>(
      v15,
      v13,
      v14);
    std::vector<std::shared_ptr<WallpaperSurface>>::_Change_array((__int64)a1, (__int64)v11, v8, v9);
    result = v12;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v17, (__int64)(v12 + 2));
    std::_Deallocate<16,0>((char *)v11, (const struct std::nothrow_t *)(16 * v9));
    throw;
  }
  return result;
}
