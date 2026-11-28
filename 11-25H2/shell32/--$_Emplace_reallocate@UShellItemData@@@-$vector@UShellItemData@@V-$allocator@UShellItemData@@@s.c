/*
 * XREFs of ??$_Emplace_reallocate@UShellItemData@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAPEAUShellItemData@@QEAU2@$$QEAU2@@Z @ 0x18036E898
 * Callers:
 *     ?v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z @ 0x180379E60 (-v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x1801D9620 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEBA_K_K@Z @ 0x1802AB774 (-_Calculate_growth@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@YAPEAUShellItemData@@QEAU1@0PEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x18036EAA8 (--$_Uninitialized_move@PEAUShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@YAPEAUShellIt.c)
 *     ??0ShellItemData@@QEAA@$$QEAU0@@Z @ 0x18036F2C0 (--0ShellItemData@@QEAA@$$QEAU0@@Z.c)
 *     ?_Change_array@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellItemData@@_K1@Z @ 0x1803793C0 (-_Change_array@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellI.c)
 */

char *__fastcall std::vector<ShellItemData>::_Emplace_reallocate<ShellItemData>(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  SIZE_T size_of; // rax
  ShellItemData *v11; // rdi
  char *v12; // rsi
  __int64 v13; // rdx
  ShellItemData *v14; // r8
  __int64 v15; // rcx
  char *result; // rax
  void *v17; // [rsp+20h] [rbp-48h]
  ShellItemData *v18; // [rsp+70h] [rbp+8h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v7 + 1;
  v9 = std::vector<ShellItemData>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<32>(v9);
  v11 = (ShellItemData *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = (char *)v11 + (v6 & 0xFFFFFFFFFFFFFFE0uLL);
  try
  {
    ShellItemData::ShellItemData(v12, a3);
    v18 = (ShellItemData *)v12;
    v13 = a1[1];
    v14 = v11;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<ShellItemData *>(v15, a2, v11);
      v18 = v11;
      v14 = (ShellItemData *)(v12 + 32);
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<ShellItemData *>(v15, v13, v14);
    std::vector<ShellItemData>::_Change_array(a1, v11, v8, v9, v11);
    result = v12;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<ShellItemData>>(v18, (ShellItemData *)(v12 + 32));
    std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)(32 * v9));
    throw;
  }
  return result;
}
