/*
 * XREFs of ??$_Insert_counted_range@PEAUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@PEAUInputDialMenuItem@@_K@Z @ 0x18023D994
 * Callers:
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@$0A@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z @ 0x18023E658 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@s.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1800E0A98 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED934 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@QEAU1@0PEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180102A28 (--$_Uninitialized_move@PEAUInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEA.c)
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180102A88 (--$_Destroy_range@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@A.c)
 *     ?_Change_array@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXQEAUInputDialMenuItem@@_K1@Z @ 0x1801076BC (-_Change_array@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXQE.c)
 *     ?_Calculate_growth@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEBA_K_K@Z @ 0x180110848 (-_Calculate_growth@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEB.c)
 *     ??$_Uninitialized_copy_n@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@_K0AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180233674 (--$_Uninitialized_copy_n@PEAUInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAP.c)
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x180238E80 (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$_Move_backward_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x18023DBE4 (--$_Move_backward_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00.c)
 */

__int64 __fastcall std::vector<InputDialMenuItem>::_Insert_counted_range<InputDialMenuItem *>(
        __int64 *a1,
        InputDialMenuItem *a2,
        struct InputDialMenuItem *a3,
        unsigned __int64 a4)
{
  InputDialMenuItem **v8; // rdi
  InputDialMenuItem *v9; // r14
  __int64 v10; // r10
  __int64 result; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // r13
  unsigned __int64 v15; // r10
  InputDialMenuItem *v16; // rdi
  InputDialMenuItem *v17; // r8
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  char *v21; // rdi
  __int64 v22; // [rsp+20h] [rbp-58h]
  unsigned __int64 v23; // [rsp+28h] [rbp-50h]
  __int64 *v24; // [rsp+80h] [rbp+8h]
  __int64 v25; // [rsp+80h] [rbp+8h]
  InputDialMenuItem *v27; // [rsp+88h] [rbp+10h]
  InputDialMenuItem *v30; // [rsp+98h] [rbp+20h]

  v8 = (InputDialMenuItem **)(a1 + 1);
  v24 = a1 + 1;
  v22 = *a1;
  v9 = (InputDialMenuItem *)a1[1];
  v10 = a1[2] - (_QWORD)v9;
  result = (unsigned __int64)(v10 + ((unsigned __int128)(v10 * (__int128)(__int64)0xC30C30C30C30C30DuLL) >> 64)) >> 63;
  if ( a4 )
  {
    if ( a4 <= v10 / 168 )
    {
      v19 = 0xCF3CF3CF3CF3CF3DuLL * ((v9 - a2) >> 3);
      v20 = 168 * a4;
      if ( a4 >= v19 )
      {
        try
        {
          v30 = (InputDialMenuItem *)((char *)a2 + 168 * a4);
          *v8 = std::_Uninitialized_move<InputDialMenuItem *>((__int64)a2, (__int64)v9, v30);
          std::_Destroy_range<std::allocator<InputDialMenuItem>>(a2, v9);
          result = (__int64)std::_Uninitialized_copy_n<InputDialMenuItem *>(a3, a4, a2);
        }
        catch ( ... )
        {
          std::_Uninitialized_move<InputDialMenuItem *>((__int64)v30, *v24, a2);
          std::_Destroy_range<std::allocator<InputDialMenuItem>>(v30, (InputDialMenuItem *)*v24);
          *v24 = (__int64)v9;
          throw;
        }
      }
      else
      {
        v21 = (char *)v9 - v20;
        a1[1] = (__int64)std::_Uninitialized_move<InputDialMenuItem *>((__int64)v9 - v20, (__int64)v9, v9);
        std::_Move_backward_unchecked<InputDialMenuItem *,InputDialMenuItem *>(a2, v21, v9);
        std::_Destroy_range<std::allocator<InputDialMenuItem>>(a2, (InputDialMenuItem *)((char *)a2 + 168 * a4));
        try
        {
          result = (__int64)std::_Uninitialized_copy_n<InputDialMenuItem *>(a3, a4, a2);
        }
        catch ( ... )
        {
          std::_Uninitialized_move<InputDialMenuItem *>((__int64)a2 + 168 * a4, (__int64)a2 + 336 * a4, a2);
          std::_Move_unchecked<InputDialMenuItem *,InputDialMenuItem *>(
            (char *)a2 + 336 * a4,
            *v24,
            (char *)a2 + 168 * a4);
          std::_Destroy_range<std::allocator<InputDialMenuItem>>(v9, (InputDialMenuItem *)*v24);
          *v24 = (__int64)v9;
          throw;
        }
      }
    }
    else
    {
      v12 = 0xCF3CF3CF3CF3CF3DuLL * (((__int64)v9 - *a1) >> 3);
      if ( a4 > 0x186186186186186LL - v12 )
        std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
      v25 = v12 + a4;
      v13 = std::vector<InputDialMenuItem>::_Calculate_growth(a1, v12 + a4);
      v14 = v13;
      v23 = v13;
      if ( v13 > v15 )
        std::_Throw_bad_array_new_length();
      v16 = (InputDialMenuItem *)std::_Allocate<16,std::_Default_allocate_traits,0>(168 * v13);
      try
      {
        std::_Uninitialized_copy_n<InputDialMenuItem *>(
          a3,
          a4,
          (InputDialMenuItem *)((char *)v16 + 8 * (((__int64)a2 - v22) >> 3)));
        v27 = (InputDialMenuItem *)((char *)v16 + 8 * (((__int64)a2 - v22) >> 3));
        if ( a4 == 1 && a2 == v9 )
        {
          v17 = v16;
          v18 = v22;
        }
        else
        {
          std::_Uninitialized_move<InputDialMenuItem *>(v22, (__int64)a2, v16);
          v27 = v16;
          v17 = (InputDialMenuItem *)((char *)v16 + 168 * a4 + 8 * (((__int64)a2 - v22) >> 3));
          v18 = (__int64)a2;
        }
        std::_Uninitialized_move<InputDialMenuItem *>(v18, (__int64)v9, v17);
      }
      catch ( ... )
      {
        std::_Destroy_range<std::allocator<InputDialMenuItem>>(
          v27,
          (InputDialMenuItem *)((char *)v16 + 168 * a4 + 8 * (((__int64)a2 - v22) >> 3)));
        std::_Deallocate<16,0>(v16, (struct std::nothrow_t *)(168 * v23));
        throw;
      }
      return std::vector<InputDialMenuItem>::_Change_array((__int64)a1, (__int64)v16, v25, v14);
    }
  }
  return result;
}
