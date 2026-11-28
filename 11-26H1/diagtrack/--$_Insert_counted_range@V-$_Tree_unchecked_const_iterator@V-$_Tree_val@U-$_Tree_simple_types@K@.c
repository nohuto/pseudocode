/*
 * XREFs of ??$_Insert_counted_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@1@_K@Z @ 0x1802A04C0
 * Callers:
 *     ?GetRunningTraces@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAKPEAK@Z @ 0x18028ECC0 (-GetRunningTraces@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAKPEAK@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAW4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@QEAW41@0PEAW41@AEAV?$allocator@W4_TDH_IN_TYPE@@@0@@Z @ 0x1800ABED4 (--$_Uninitialized_move@PEAW4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_I.c)
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x1800C2434 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@IV?$allocator@I@std@@@std@@AEAAXQEAI_K1@Z @ 0x18015E064 (-_Change_array@-$vector@IV-$allocator@I@std@@@std@@AEAAXQEAI_K1@Z.c)
 *     ?_Calculate_growth@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z @ 0x180163048 (-_Calculate_growth@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     ??1_Reallocation_guard@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18023D43C (--1_Reallocation_guard@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Uninitialized_copy_n@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@std@@V?$allocator@K@2@@std@@YAPEAKV?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@0@_KPEAKAEAV?$allocator@K@0@@Z @ 0x1802A07C4 (--$_Uninitialized_copy_n@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@K@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<unsigned long>::_Insert_counted_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
        __int64 *a1,
        char *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  char **v8; // r12
  __int64 v9; // rsi
  char *v10; // r14
  __int64 v11; // rcx
  unsigned __int64 size_of; // rax
  char *v13; // r12
  __int64 v14; // r8
  char *v15; // rsi
  char *v16; // r8
  void *v17; // rcx
  __int64 v18; // rcx
  char *v19; // rsi
  __int64 *v20; // [rsp+28h] [rbp-70h]
  __int64 v21; // [rsp+28h] [rbp-70h]
  __int64 *v22; // [rsp+30h] [rbp-68h] BYREF
  char *v23; // [rsp+38h] [rbp-60h]
  __int64 v24; // [rsp+40h] [rbp-58h]
  char *v25; // [rsp+48h] [rbp-50h]
  char *v26; // [rsp+50h] [rbp-48h]
  void *v27; // [rsp+A0h] [rbp+8h]
  __int64 v29; // [rsp+A8h] [rbp+10h]
  unsigned __int64 v30; // [rsp+B8h] [rbp+20h]
  char *v31; // [rsp+B8h] [rbp+20h]

  v30 = a4;
  v8 = (char **)(a1 + 1);
  v20 = a1 + 1;
  v9 = *a1;
  v27 = (void *)*a1;
  v10 = (char *)a1[1];
  if ( a4 )
  {
    if ( a4 <= (a1[2] - (__int64)v10) >> 2 )
    {
      try
      {
        v18 = 4 * a4;
        if ( a4 >= (v10 - a2) >> 2 )
        {
          v30 = (unsigned __int64)&a2[v18];
          *v8 = std::_Uninitialized_move<enum _TDH_IN_TYPE *>(a2, (__int64)v10, &a2[v18]);
        }
        else
        {
          v19 = &v10[-v18];
          *v8 = std::_Uninitialized_move<enum _TDH_IN_TYPE *>(&v10[-v18], (__int64)v10, v10);
          memmove_0(&v10[-(v19 - a2)], a2, v19 - a2);
        }
        std::_Uninitialized_copy_n<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
          a3,
          a4,
          a2);
      }
      catch ( ... )
      {
        v23 = a2;
        v24 = (__int64)v10;
        v25 = &a2[4 * v30];
        std::_Uninitialized_move<enum _TDH_IN_TYPE *>(v25, (__int64)&a2[8 * v30], a2);
        v22 = 0LL;
        std::_Move_unchecked<_GUID *,_GUID *>(&a2[8 * v30], *v20, &a2[4 * v30]);
        *v20 = (__int64)v10;
        throw;
      }
    }
    else
    {
      v11 = (__int64)&v10[-v9] >> 2;
      if ( a4 > 0x3FFFFFFFFFFFFFFFLL - v11 )
        std::vector<wil::FailureInfo>::_Xlength();
      v21 = v11 + a4;
      v29 = std::vector<enum _TDH_IN_TYPE>::_Calculate_growth(a1, v11 + a4);
      size_of = std::_Get_size_of_n<4>(v29);
      v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      v14 = (__int64)&a2[-v9] >> 2;
      v31 = &v13[4 * v14 + 4 * a4];
      v22 = a1;
      v24 = v29;
      v26 = v31;
      v15 = &v13[4 * v14];
      std::_Uninitialized_copy_n<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
        a3,
        a4,
        v15);
      v25 = v15;
      if ( a4 == 1 && a2 == v10 )
      {
        v16 = v13;
        v17 = v27;
      }
      else
      {
        std::_Uninitialized_move<enum _TDH_IN_TYPE *>(v27, (__int64)a2, v13);
        v25 = v13;
        v16 = v31;
        v17 = a2;
      }
      std::_Uninitialized_move<enum _TDH_IN_TYPE *>(v17, (__int64)v10, v16);
      v23 = 0LL;
      std::vector<unsigned int>::_Change_array(a1, (__int64)v13, v21, v29);
      std::vector<enum _TDH_IN_TYPE>::_Reallocation_guard::~_Reallocation_guard((__int64)&v22);
    }
  }
}
