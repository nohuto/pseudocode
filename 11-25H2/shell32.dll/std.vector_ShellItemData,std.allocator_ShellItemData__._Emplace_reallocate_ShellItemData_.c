/*
 * XREFs of ??$_Emplace_reallocate@UShellItemData@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAPEAUShellItemData@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ?v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@YAPEAUShellItemData@@QEAU1@0PEAU1@AEAV?$allocator@UShellItemData@@@0@@Z
 *     ??0ShellItemData@@QEAA@$$QEAU0@@Z
 *     ?_Calculate_growth@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellItemData@@_K1@Z
 */

__int64 __fastcall std::vector<ShellItemData>::_Emplace_reallocate<ShellItemData>(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r15
  SIZE_T size_of; // rax
  ShellItemData *v11; // rax
  ShellItemData *v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rdx
  ShellItemData *v15; // r8
  __int64 v16; // rcx
  __int64 result; // rax
  ShellItemData *v18; // [rsp+20h] [rbp-48h]
  ShellItemData *v19; // [rsp+70h] [rbp+8h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v7 + 1;
  v9 = std::vector<ShellItemData>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<32>(v9);
  v11 = (ShellItemData *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = v11;
  v18 = v11;
  v13 = (__int64)v11 + (v6 & 0xFFFFFFFFFFFFFFE0uLL);
  try
  {
    ShellItemData::ShellItemData(v13, a3);
    v19 = (ShellItemData *)v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<ShellItemData *>(v16, a2, v12);
      v19 = v12;
      v15 = (ShellItemData *)(v13 + 32);
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<ShellItemData *>(v16, v14, v15);
    std::vector<ShellItemData>::_Change_array((__int64)a1, (__int64)v12, v8, v9);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<ShellItemData>>(v19, (ShellItemData *)(v13 + 32));
    std::_Deallocate<16,0>(v18, (const struct std::nothrow_t *)(32 * v9));
    throw;
  }
  return result;
}
