/*
 * XREFs of ??$_Insert_counted_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@1@_K@Z @ 0x18025E218
 * Callers:
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@$0A@@?$vector@KV?$allocator@K@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@1@1@Z @ 0x18025EA10 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@K@std@@@std@@@std@@$0A@@-$v.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Calculate_growth@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z @ 0x18012335C (-_Calculate_growth@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_IN_TYPE@@_K1@Z @ 0x18014BAF4 (-_Change_array@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@AEAV?$allocator@W4_TDH_IN_TYPE@@@0@AEA_K@Z @ 0x18017E438 (--$_Allocate_at_least_helper@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@AEAV-.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Uninitialized_copy_n@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@std@@V?$allocator@K@2@@std@@YAPEAKV?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@0@_KPEAKAEAV?$allocator@K@0@@Z @ 0x18025E5C0 (--$_Uninitialized_copy_n@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@K@.c)
 */

unsigned __int64 __fastcall std::vector<unsigned long>::_Insert_counted_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
        _QWORD *a1,
        _BYTE *a2,
        __int64 a3,
        size_t a4)
{
  __int64 v8; // rcx
  _BYTE *v9; // r15
  unsigned __int64 result; // rax
  char *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rcx
  char *v14; // r12
  const void *v15; // r11
  size_t v16; // r8
  const void *v17; // rdx
  char *v18; // rcx
  unsigned __int64 v19; // r12
  __int64 v20; // rax
  char *v21; // rsi
  char *v22; // rsi
  __int64 v23; // [rsp+20h] [rbp-58h]
  __int64 v24; // [rsp+28h] [rbp-50h]
  void **v25; // [rsp+80h] [rbp+8h]
  __int64 v26; // [rsp+88h] [rbp+10h] BYREF
  size_t Size; // [rsp+98h] [rbp+20h]

  Size = a4;
  v26 = (__int64)a2;
  v25 = (void **)(a1 + 1);
  v8 = *a1;
  v24 = v8;
  v9 = *v25;
  result = (__int64)(a1[2] - (_QWORD)*v25) >> 2;
  if ( a4 )
  {
    if ( a4 <= result )
    {
      v19 = (v9 - a2) >> 2;
      v20 = 4 * a4;
      if ( a4 >= v19 )
      {
        v22 = &a2[v20];
        Size = (size_t)&a2[v20];
        memmove_0(&a2[v20], a2, v9 - a2);
        a1[1] = &v22[4 * v19];
      }
      else
      {
        v21 = &v9[-v20];
        memmove_0(v9, &v9[-v20], 4 * a4);
        a1[1] = &v9[4 * a4];
        memmove_0(&v9[-(v21 - a2)], a2, v21 - a2);
      }
      return std::_Uninitialized_copy_n<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
               a3,
               a4,
               a2);
    }
    else
    {
      v11 = &v9[-v8];
      v12 = (__int64)&v9[-v8] >> 2;
      if ( a4 > 0x3FFFFFFFFFFFFFFFLL - v12 )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      v23 = v12 + a4;
      v26 = std::vector<enum _TDH_IN_TYPE>::_Calculate_growth(a1, v12 + a4);
      v14 = (char *)std::_Allocate_at_least_helper<std::allocator<enum _TDH_IN_TYPE>>(v13, (unsigned __int64 *)&v26);
      Size = (size_t)&a2[-v24];
      try
      {
        std::_Uninitialized_copy_n<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
          a3,
          a4,
          &v14[4 * ((__int64)&a2[-v24] >> 2)]);
        if ( a4 == 1 && a2 == v9 )
        {
          v16 = (size_t)v11;
          v17 = v15;
          v18 = v14;
        }
        else
        {
          memmove_0(v14, v15, Size);
          v18 = &v14[4 * a4 + 4 * ((__int64)&a2[-v24] >> 2)];
          v16 = v9 - a2;
          v17 = a2;
        }
        memmove_0(v18, v17, v16);
        result = std::vector<enum _TDH_IN_TYPE>::_Change_array((__int64)a1, (__int64)v14, v23, v26);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)(4 * v26));
        throw;
      }
    }
  }
  return result;
}
