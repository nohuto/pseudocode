/*
 * XREFs of ??$_Emplace_reallocate@UInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@$$QEAU2@@Z @ 0x18023344C
 * Callers:
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x18009A9E0 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x18010BC8C (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x18009AF5C (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1800E0A98 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED934 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@QEAU1@0PEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180102A28 (--$_Uninitialized_move@PEAUInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEA.c)
 *     ?_Change_array@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXQEAUInputDialMenuItem@@_K1@Z @ 0x1801076BC (-_Change_array@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXQE.c)
 *     ?_Calculate_growth@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEBA_K_K@Z @ 0x180110848 (-_Calculate_growth@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEB.c)
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x180238E80 (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 */

__int64 __fastcall std::vector<InputDialMenuItem>::_Emplace_reallocate<InputDialMenuItem>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // r12
  unsigned __int64 v8; // rax
  __int64 v9; // r14
  unsigned __int64 v10; // r10
  InputDialMenuItem *v11; // rax
  InputDialMenuItem *v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rdx
  InputDialMenuItem *v15; // r8
  __int64 v16; // rcx
  __int64 result; // rax
  InputDialMenuItem *v18; // [rsp+20h] [rbp-48h]
  InputDialMenuItem *v19; // [rsp+70h] [rbp+8h]
  unsigned __int64 v21; // [rsp+88h] [rbp+20h]

  v5 = (a2 - *a1) / 168;
  v6 = 0xCF3CF3CF3CF3CF3DuLL * ((a1[1] - *a1) >> 3);
  if ( v6 == 0x186186186186186LL )
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  v7 = v6 + 1;
  v8 = std::vector<InputDialMenuItem>::_Calculate_growth(a1, v6 + 1);
  v9 = v8;
  v21 = v8;
  if ( v8 > v10 )
    std::_Throw_bad_array_new_length();
  v11 = (InputDialMenuItem *)std::_Allocate<16,std::_Default_allocate_traits,0>(168 * v8);
  v12 = v11;
  v18 = v11;
  v13 = (__int64)v11 + 168 * v5;
  try
  {
    InputDialMenuItem::InputDialMenuItem(v13, a3);
    v19 = (InputDialMenuItem *)v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<InputDialMenuItem *>(v16, a2, v12);
      v19 = v12;
      v15 = (InputDialMenuItem *)(v13 + 168);
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<InputDialMenuItem *>(v16, v14, v15);
    std::vector<InputDialMenuItem>::_Change_array((__int64)a1, (__int64)v12, v7, v9);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<InputDialMenuItem>>(v19, (InputDialMenuItem *)(v13 + 168));
    std::_Deallocate<16,0>(v18, (struct std::nothrow_t *)(168 * v21));
    throw;
  }
  return result;
}
