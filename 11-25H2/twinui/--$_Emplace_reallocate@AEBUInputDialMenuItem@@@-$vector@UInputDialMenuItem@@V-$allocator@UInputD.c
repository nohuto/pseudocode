/*
 * XREFs of ??$_Emplace_reallocate@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@AEBU2@@Z @ 0x18010E064
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800F6BAC (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??$emplace@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@AEBUInputDialMenuItem@@@Z @ 0x18010ED64 (--$emplace@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@.c)
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x180243AC8 (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18009AD40 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1800E0A98 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED934 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@QEAU1@0PEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180102A28 (--$_Uninitialized_move@PEAUInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEA.c)
 *     ?_Change_array@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXQEAUInputDialMenuItem@@_K1@Z @ 0x1801076BC (-_Change_array@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXQE.c)
 *     ?_Calculate_growth@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEBA_K_K@Z @ 0x180110848 (-_Calculate_growth@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEB.c)
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x180238E80 (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 */

char *__fastcall std::vector<InputDialMenuItem>::_Emplace_reallocate<InputDialMenuItem const &>(
        __int64 *a1,
        __int64 a2,
        const struct InputDialMenuItem *a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // r13
  unsigned __int64 v8; // rax
  __int64 v9; // r14
  unsigned __int64 v10; // r10
  InputDialMenuItem *v11; // rbx
  char *v12; // rsi
  __int64 v13; // rdx
  InputDialMenuItem *v14; // r8
  __int64 v15; // rcx
  InputDialMenuItem *v17; // [rsp+70h] [rbp+8h]
  unsigned __int64 v19; // [rsp+88h] [rbp+20h]

  v5 = (a2 - *a1) / 168;
  v6 = 0xCF3CF3CF3CF3CF3DuLL * ((a1[1] - *a1) >> 3);
  if ( v6 == 0x186186186186186LL )
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  v7 = v6 + 1;
  v8 = std::vector<InputDialMenuItem>::_Calculate_growth(a1, v6 + 1);
  v9 = v8;
  v19 = v8;
  if ( v8 > v10 )
    std::_Throw_bad_array_new_length();
  v11 = (InputDialMenuItem *)std::_Allocate<16,std::_Default_allocate_traits,0>(168 * v8);
  v12 = (char *)v11 + 168 * v5;
  try
  {
    InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v12, a3);
    v17 = (InputDialMenuItem *)v12;
    v13 = a1[1];
    v14 = v11;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<InputDialMenuItem *>(v15, a2, v11);
      v17 = v11;
      v14 = (InputDialMenuItem *)(v12 + 168);
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<InputDialMenuItem *>(v15, v13, v14);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<InputDialMenuItem>>(v17, (InputDialMenuItem *)(v12 + 168));
    std::_Deallocate<16,0>(v11, (struct std::nothrow_t *)(168 * v19));
    throw;
  }
  std::vector<InputDialMenuItem>::_Change_array((__int64)a1, (__int64)v11, v7, v9);
  return v12;
}
