/*
 * XREFs of ??$_Insert_counted_range@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@1@_K@Z
 * Callers:
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_copy_n@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@2@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@0@_KPEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z
 *     ??$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@0PEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z
 *     ?_Calculate_growth@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXQEAUTileIconResult@CConflictResolutionDlg@@_K1@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z
 */

void __fastcall std::vector<CConflictResolutionDlg::TileIconResult>::_Insert_counted_range<std::move_iterator<CConflictResolutionDlg::TileIconResult *>>(
        char **a1,
        char *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  char *v8; // r13
  char *v9; // r14
  __int64 v10; // rcx
  SIZE_T size_of; // rax
  char *v12; // r12
  __int64 v13; // rdx
  char *v14; // rsi
  char *v15; // r8
  char *v16; // rcx
  __int64 v17; // r12
  char *v18; // rsi
  void **v19; // r14
  __int64 v20; // [rsp+20h] [rbp-68h]
  __int64 v21; // [rsp+28h] [rbp-60h]
  __int64 v22; // [rsp+30h] [rbp-58h]
  __int64 v23; // [rsp+38h] [rbp-50h]

  v8 = *a1;
  v9 = a1[1];
  if ( a4 )
  {
    if ( a4 <= (a1[2] - v9) >> 4 )
    {
      v17 = 16 * a4;
      if ( a4 >= (v9 - a2) >> 4 )
      {
        a1[1] = std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(a2, v9, &a2[v17]);
        std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>((__int64)a2, (__int64)v9);
        std::_Uninitialized_copy_n<std::move_iterator<CConflictResolutionDlg::TileIconResult *>>(a3, a4, a2);
      }
      else
      {
        v18 = &v9[-v17];
        a1[1] = std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(&v9[-v17], v9, v9);
        if ( &v9[-v17] != a2 )
        {
          v19 = (void **)(v18 + 8);
          do
          {
            v18 -= 16;
            v19 -= 2;
            LODWORD(v19[(unsigned __int64)v17 / 8 - 1]) = *(_DWORD *)v18;
            if ( &v19[(unsigned __int64)v17 / 8] != v19 )
            {
              wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
                &v19[(unsigned __int64)v17 / 8],
                *v19);
              *v19 = 0LL;
            }
          }
          while ( v18 != a2 );
        }
        std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>((__int64)a2, (__int64)&a2[v17]);
        std::_Uninitialized_copy_n<std::move_iterator<CConflictResolutionDlg::TileIconResult *>>(a3, a4, a2);
      }
    }
    else
    {
      v10 = (v9 - v8) >> 4;
      if ( a4 > 0xFFFFFFFFFFFFFFFLL - v10 )
      {
        std::_Xlength_error((__int64)"vector too long");
      }
      v23 = a4 + v10;
      v22 = std::vector<CConflictResolutionDlg::TileIconResult>::_Calculate_growth(a1, a4 + v10);
      size_of = std::_Get_size_of_n<16>(v22);
      v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      v13 = (a2 - v8) >> 4;
      v21 = (__int64)&v12[16 * a4 + 16 * v13];
      try
      {
        v14 = &v12[16 * v13];
        std::_Uninitialized_copy_n<std::move_iterator<CConflictResolutionDlg::TileIconResult *>>(a3, a4, v14);
        v20 = (__int64)v14;
        if ( a4 == 1 && a2 == v9 )
        {
          v15 = v12;
          v16 = v8;
        }
        else
        {
          std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(v8, a2, v12);
          v20 = (__int64)v12;
          v15 = (char *)v21;
          v16 = a2;
        }
        std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(v16, v9, v15);
        std::vector<CConflictResolutionDlg::TileIconResult>::_Change_array((__int64)a1, (__int64)v12, v23, v22);
      }
      catch ( ... )
      {
        std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(v20, v21);
        std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)(16 * v22));
        throw;
      }
    }
  }
}
