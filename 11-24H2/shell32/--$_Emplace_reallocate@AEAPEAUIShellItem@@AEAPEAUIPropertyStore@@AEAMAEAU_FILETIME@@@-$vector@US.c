/*
 * XREFs of ??$_Emplace_reallocate@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAPEAUShellItemData@@QEAU2@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@Z @ 0x1804D0620
 * Callers:
 *     ??$_Emplace_one_at_back@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAAEAUShellItemData@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@Z @ 0x1804D056C (--$_Emplace_one_at_back@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@-$vector@U.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ACD6C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BBFFC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x1801DE784 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEBA_K_K@Z @ 0x1802A9F88 (-_Calculate_growth@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@YAPEAUShellItemData@@QEAU1@0PEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x180367518 (--$_Uninitialized_move@PEAUShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@YAPEAUShellIt.c)
 *     ?_Change_array@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellItemData@@_K1@Z @ 0x180371E10 (-_Change_array@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::vector<ShellItemData>::_Emplace_reallocate<IShellItem * &,IPropertyStore * &,float &,_FILETIME &>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        int *a5,
        __int64 *a6)
{
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r13
  SIZE_T size_of; // rax
  ShellItemData *v13; // r14
  __int64 *v14; // rdi
  __int64 v15; // rbx
  int v16; // xmm6_4
  __int64 v17; // r12
  __int64 v18; // rdx
  ShellItemData *v19; // r8
  __int64 v20; // rcx
  __int64 *result; // rax
  ShellItemData *v22; // [rsp+90h] [rbp+8h]
  __int64 v23; // [rsp+98h] [rbp+10h]

  v9 = a2 - *a1;
  v10 = (a1[1] - *a1) >> 5;
  if ( v10 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v23 = v10 + 1;
  v11 = std::vector<ShellItemData>::_Calculate_growth(a1, v10 + 1);
  size_of = std::_Get_size_of_n<32>(v11);
  v13 = (ShellItemData *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = (__int64 *)((char *)v13 + (v9 & 0xFFFFFFFFFFFFFFE0uLL));
  try
  {
    v15 = *a6;
    v16 = *a5;
    v17 = *a4;
    *v14 = *a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v14);
    v14[1] = v17;
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    *((_DWORD *)v14 + 4) = v16;
    *(__int64 *)((char *)v14 + 20) = v15;
    v22 = (ShellItemData *)v14;
    v18 = a1[1];
    v19 = v13;
    v20 = *a1;
    if ( a2 != v18 )
    {
      std::_Uninitialized_move<ShellItemData *>(v20, a2, v13);
      v22 = v13;
      v19 = (ShellItemData *)(v14 + 4);
      v18 = a1[1];
      v20 = a2;
    }
    std::_Uninitialized_move<ShellItemData *>(v20, v18, v19);
    std::vector<ShellItemData>::_Change_array((__int64)a1, (__int64)v13, v23, v11);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<ShellItemData>>(v22, (ShellItemData *)(v14 + 4));
    std::_Deallocate<16,0>((char *)v13, (const struct std::nothrow_t *)(32 * v11));
    throw;
  }
  return result;
}
