/*
 * XREFs of ??$_Emplace_reallocate@UTileIconResult@CConflictResolutionDlg@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAPEAUTileIconResult@CConflictResolutionDlg@@QEAU23@$$QEAU23@@Z @ 0x18037EEEC
 * Callers:
 *     ?push_back@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAAX$$QEAUTileIconResult@CConflictResolutionDlg@@@Z @ 0x180383CC4 (-push_back@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@CConfli.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1801BDC58 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEBA_K_K@Z @ 0x18022AFD0 (-_Calculate_growth@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult.c)
 *     ??$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@0PEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x18037F240 (--$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@C.c)
 *     ?_Change_array@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXQEAUTileIconResult@CConflictResolutionDlg@@_K1@Z @ 0x180381E80 (-_Change_array@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@CCo.c)
 */

char *__fastcall std::vector<CConflictResolutionDlg::TileIconResult>::_Emplace_reallocate<CConflictResolutionDlg::TileIconResult>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r13
  unsigned __int64 v9; // r12
  SIZE_T size_of; // rax
  char *v11; // rax
  __int64 v12; // rdi
  char *v13; // rsi
  __int64 v14; // rdx
  char *v15; // r8
  __int64 v16; // rcx
  char *result; // rax
  char *v18; // [rsp+20h] [rbp-48h]
  void *v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp+8h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v7 + 1;
  v9 = std::vector<CConflictResolutionDlg::TileIconResult>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<16>(v9);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = (__int64)v11;
  v18 = v11;
  v13 = &v11[v6 & 0xFFFFFFFFFFFFFFF0uLL];
  try
  {
    *(_DWORD *)v13 = *(_DWORD *)a3;
    *((_QWORD *)v13 + 1) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 8) = 0LL;
    v20 = (__int64)v13;
    v14 = a1[1];
    v15 = v11;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(v16, a2, v11);
      v20 = v12;
      v15 = v13 + 16;
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(v16, v14, v15);
    std::vector<CConflictResolutionDlg::TileIconResult>::_Change_array(a1, v12, v8, v9, v18);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(v20, (__int64)(v13 + 16));
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(16 * v9));
    throw;
  }
  return result;
}
