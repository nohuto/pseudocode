/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1_@?1??replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_K_K0_W@Z@_K_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??replace@01@QEAAAEAV01@0_K0_W@Z@111_W@Z @ 0x1802A1F98
 * Callers:
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z @ 0x1802A6D70 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x1800C4E60 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBA_K_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x1800DB0F4 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801261FC (-_Xlen_string@std@@YAXXZ.c)
 *     ??R_lambda_1_@?1??replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV23@_K_K0_W@Z@QEBA@QEA_WQEB_W00002@Z @ 0x1802A2878 (--R_lambda_1_@-1--replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2_ea_1802A2878.c)
 */

char **__fastcall ____Reallocate_grow_by_V_lambda_1___1__replace___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34__K_K0_W_Z__K_K_K_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__replace_01_QEAAAEAV01_0_K0_W_Z_111_W_Z(
        char **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char *v5; // r14
  unsigned __int64 v8; // r12
  char *v9; // rdi
  unsigned __int64 v10; // rbx
  size_t size_of; // rax
  char *v12; // rax
  __int64 v13; // rcx
  char *v14; // rbp
  char *v15; // rbx

  v5 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::_Xlen_string();
  v8 = (unsigned __int64)a1[3];
  v9 = &v5[a2];
  v10 = std::wstring::_Calculate_growth((__int64)a1, (__int64)&v5[a2]);
  size_of = std::_Get_size_of_n<2>(v10 + 1);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  a1[2] = v9;
  v14 = v12;
  a1[3] = (char *)v10;
  if ( v8 <= 7 )
  {
    `std::wstring::replace'::`2'::_lambda_1_::operator()(v13, v12, a1, v5, a4, a5);
  }
  else
  {
    v15 = *a1;
    `std::wstring::replace'::`2'::_lambda_1_::operator()(v13, v12, *a1, v5, a4, a5);
    std::_Deallocate<16,0>(v15, (const struct std::nothrow_t *)(2 * v8 + 2));
  }
  *a1 = v14;
  return a1;
}
