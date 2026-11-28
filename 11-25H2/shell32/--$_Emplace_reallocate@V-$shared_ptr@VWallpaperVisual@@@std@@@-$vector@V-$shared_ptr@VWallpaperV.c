/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperVisual@@@1@QEAV21@$$QEAV21@@Z @ 0x1801BDB30
 * Callers:
 *     ??$emplace_back@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA?A_T$$QEAV?$shared_ptr@VWallpaperVisual@@@1@@Z @ 0x1801B3694 (--$emplace_back@V-$shared_ptr@VWallpaperVisual@@@std@@@-$vector@V-$shared_ptr@VWallpaperVisual@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1801BDC58 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@YAPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x18021CB08 (--$_Uninitialized_move@PEAV-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWal.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VWallpaperSurface@@@2@_K1@Z @ 0x180223398 (-_Change_array@-$vector@V-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWallp.c)
 */

char *__fastcall std::vector<std::shared_ptr<WallpaperVisual>>::_Emplace_reallocate<std::shared_ptr<WallpaperVisual>>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  SIZE_T size_of; // rax
  char *v13; // rax
  __int64 v14; // rdi
  char *v15; // r14
  __int64 v16; // rdx
  _QWORD *v17; // r8
  __int64 v18; // rcx
  char *result; // rax
  char *v20; // [rsp+20h] [rbp-48h]
  void *v21; // [rsp+20h] [rbp-48h]
  __int64 v22; // [rsp+70h] [rbp+8h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<16>(v8);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = (__int64)v13;
  v20 = v13;
  v15 = &v13[v6 & 0xFFFFFFFFFFFFFFF0uLL];
  try
  {
    *(_QWORD *)v15 = 0LL;
    *((_QWORD *)v15 + 1) = 0LL;
    *(_QWORD *)v15 = *a3;
    *((_QWORD *)v15 + 1) = a3[1];
    *a3 = 0LL;
    a3[1] = 0LL;
    v22 = (__int64)v15;
    v16 = a1[1];
    v17 = v13;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<std::shared_ptr<WallpaperSurface> *,std::allocator<std::shared_ptr<WallpaperSurface>>>(
        v18,
        a2,
        v13);
      v22 = v14;
      v17 = v15 + 16;
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<std::shared_ptr<WallpaperSurface> *,std::allocator<std::shared_ptr<WallpaperSurface>>>(
      v18,
      v16,
      v17);
    std::vector<std::shared_ptr<WallpaperSurface>>::_Change_array(a1, v14, v9, v8, v20);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v22, (__int64)(v15 + 16));
    std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(16 * v8));
    throw;
  }
  return result;
}
