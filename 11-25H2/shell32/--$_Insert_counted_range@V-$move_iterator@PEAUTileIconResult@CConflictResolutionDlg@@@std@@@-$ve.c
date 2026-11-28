/*
 * XREFs of ??$_Insert_counted_range@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@1@_K@Z @ 0x18037EFEC
 * Callers:
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ @ 0x18037F8CC (-ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1801BDC58 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEBA_K_K@Z @ 0x18022AFD0 (-_Calculate_growth@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18028B9BC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@.c)
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x18037EEB0 (--$_Destroy_range@V-$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIc.c)
 *     ??$_Uninitialized_copy_n@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@2@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@0@_KPEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x18037F1F0 (--$_Uninitialized_copy_n@V-$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@V-$al.c)
 *     ??$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@0PEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x18037F240 (--$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@C.c)
 *     ?_Change_array@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXQEAUTileIconResult@CConflictResolutionDlg@@_K1@Z @ 0x180381E80 (-_Change_array@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@CCo.c)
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
  char *v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r12
  __int64 v19; // rsi
  char *v20; // [rsp+20h] [rbp-68h]
  __int64 v21; // [rsp+20h] [rbp-68h]
  __int64 v22; // [rsp+28h] [rbp-60h]
  unsigned __int64 v23; // [rsp+30h] [rbp-58h]
  unsigned __int64 v24; // [rsp+38h] [rbp-50h]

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
        v19 = v9 - v18;
        a1[1] = std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(v9 - v18, v9, v9);
        while ( v19 != a2 )
        {
          v19 -= 16LL;
          *(_DWORD *)(v18 + v19) = *(_DWORD *)v19;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::operator=(
            (void **)(v19 + v18 + 8),
            (void **)(v19 + 8));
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
      v24 = a4 + v11;
      v23 = std::vector<CConflictResolutionDlg::TileIconResult>::_Calculate_growth(a1, a4 + v11);
      size_of = std::_Get_size_of_n<16>(v23);
      v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      v14 = (a2 - v8) >> 4;
      v22 = (__int64)&v13[16 * a4 + 16 * v14];
      try
      {
        v15 = &v13[16 * v14];
        std::_Uninitialized_copy_n<std::move_iterator<CConflictResolutionDlg::TileIconResult *>>(a3, a4, v15);
        v20 = v15;
        if ( a4 == 1 && a2 == v9 )
        {
          v16 = v13;
          v17 = v8;
        }
        else
        {
          std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(v8, a2, v13);
          v20 = v13;
          v16 = (char *)v22;
          v17 = a2;
        }
        std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(v17, v9, v16);
        result = std::vector<CConflictResolutionDlg::TileIconResult>::_Change_array(a1, v13, v24, v23, v20);
      }
      catch ( ... )
      {
        std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(v21, v22);
        std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(16 * v23));
        throw;
      }
    }
  }
  return result;
}
