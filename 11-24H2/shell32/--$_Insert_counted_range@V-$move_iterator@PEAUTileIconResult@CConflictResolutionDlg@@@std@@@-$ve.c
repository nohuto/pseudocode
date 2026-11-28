/*
 * XREFs of ??$_Insert_counted_range@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@1@_K@Z @ 0x18037791C
 * Callers:
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ @ 0x18037820C (-ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ACD6C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1801C39F8 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x1801D805C (-reset@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$in.c)
 *     ?_Calculate_growth@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEBA_K_K@Z @ 0x18022E590 (-_Calculate_growth@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult.c)
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803777E0 (--$_Destroy_range@V-$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIc.c)
 *     ??$_Uninitialized_copy_n@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@2@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@0@_KPEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x180377B30 (--$_Uninitialized_copy_n@V-$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@V-$al.c)
 *     ??$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@0PEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x180377B80 (--$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@C.c)
 *     ?_Change_array@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXQEAUTileIconResult@CConflictResolutionDlg@@_K1@Z @ 0x18037A7D0 (-_Change_array@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@CCo.c)
 */

unsigned __int64 __fastcall std::vector<CConflictResolutionDlg::TileIconResult>::_Insert_counted_range<std::move_iterator<CConflictResolutionDlg::TileIconResult *>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 v8; // r13
  __int64 v9; // r14
  unsigned __int64 result; // rax
  __int64 v11; // rcx
  SIZE_T size_of; // rax
  char *v13; // r12
  __int64 v14; // rdx
  char *v15; // rsi
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r12
  _DWORD *v19; // rsi
  void **v20; // r14
  char *v21; // [rsp+20h] [rbp-68h]
  __int64 v22; // [rsp+20h] [rbp-68h]
  __int64 v23; // [rsp+28h] [rbp-60h]
  unsigned __int64 v24; // [rsp+30h] [rbp-58h]
  unsigned __int64 v25; // [rsp+38h] [rbp-50h]

  v8 = *a1;
  v9 = a1[1];
  result = (a1[2] - v9) >> 4;
  if ( a4 )
  {
    if ( a4 <= result )
    {
      v18 = 16 * a4;
      if ( a4 >= (v9 - a2) >> 4 )
      {
        a1[1] = std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(a2, v9, v18 + a2);
        std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(a2, v9);
        return std::_Uninitialized_copy_n<std::move_iterator<CConflictResolutionDlg::TileIconResult *>>(a3, a4, a2);
      }
      else
      {
        v19 = (_DWORD *)(v9 - v18);
        a1[1] = std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(v9 - v18, v9, v9);
        if ( v9 - v18 != a2 )
        {
          v20 = (void **)(v19 + 2);
          do
          {
            v19 -= 4;
            v20 -= 2;
            LODWORD(v20[(unsigned __int64)v18 / 8 - 1]) = *v19;
            if ( &v20[(unsigned __int64)v18 / 8] != v20 )
            {
              wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
                &v20[(unsigned __int64)v18 / 8],
                *v20);
              *v20 = 0LL;
            }
          }
          while ( v19 != (_DWORD *)a2 );
        }
        std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(a2, v18 + a2);
        return std::_Uninitialized_copy_n<std::move_iterator<CConflictResolutionDlg::TileIconResult *>>(a3, a4, a2);
      }
    }
    else
    {
      v11 = (v9 - v8) >> 4;
      if ( a4 > 0xFFFFFFFFFFFFFFFLL - v11 )
        std::_Xlength_error("vector too long");
      v25 = a4 + v11;
      v24 = std::vector<CConflictResolutionDlg::TileIconResult>::_Calculate_growth(a1, a4 + v11);
      size_of = std::_Get_size_of_n<16>(v24);
      v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      v14 = (a2 - v8) >> 4;
      v23 = (__int64)&v13[16 * a4 + 16 * v14];
      try
      {
        v15 = &v13[16 * v14];
        std::_Uninitialized_copy_n<std::move_iterator<CConflictResolutionDlg::TileIconResult *>>(a3, a4, v15);
        v21 = v15;
        if ( a4 == 1 && a2 == v9 )
        {
          v16 = (__int64)v13;
          v17 = v8;
        }
        else
        {
          std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(v8, a2, v13);
          v21 = v13;
          v16 = v23;
          v17 = a2;
        }
        std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(v17, v9, v16);
        result = std::vector<CConflictResolutionDlg::TileIconResult>::_Change_array(a1, v13, v25, v24, v21);
      }
      catch ( ... )
      {
        std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(v22, v23);
        std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(16 * v24));
        throw;
      }
    }
  }
  return result;
}
