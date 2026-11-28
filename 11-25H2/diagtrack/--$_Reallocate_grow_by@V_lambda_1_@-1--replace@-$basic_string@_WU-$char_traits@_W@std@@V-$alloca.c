/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1_@?1??replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_K_KQEB_W0@Z@_K_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??replace@01@QEAAAEAV01@0_KQEB_W0@Z@11PEB_W1@Z @ 0x1801CBD88
 * Callers:
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x180091A78 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x1800C4E40 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBA_K_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x1800DB0D4 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801255BC (-_Xlen_string@std@@YAXXZ.c)
 *     ??R_lambda_1_@?1??replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV23@_K_KQEB_W0@Z@QEBA@QEA_W200020@Z @ 0x1801CC7AC (--R_lambda_1_@-1--replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAE.c)
 */

char **__fastcall ____Reallocate_grow_by_V_lambda_1___1__replace___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34__K_KQEB_W0_Z__K_KPEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__replace_01_QEAAAEAV01_0_KQEB_W0_Z_11PEB_W1_Z(
        char **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  char *v7; // r14
  unsigned __int64 v10; // r12
  char *v11; // rdi
  unsigned __int64 v12; // rbx
  size_t size_of; // rax
  char *v14; // rax
  __int64 v15; // rcx
  char *v16; // rbp
  char *v17; // rbx

  v7 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v7 < a2 )
    std::_Xlen_string();
  v10 = (unsigned __int64)a1[3];
  v11 = &v7[a2];
  v12 = std::wstring::_Calculate_growth((__int64)a1, (__int64)&v7[a2]);
  size_of = std::_Get_size_of_n<2>(v12 + 1);
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  a1[2] = v11;
  v16 = v14;
  a1[3] = (char *)v12;
  if ( v10 <= 7 )
  {
    `std::wstring::replace'::`2'::_lambda_1_::operator()(v15, v14, a1, v7, a4, a5, a6, a7);
  }
  else
  {
    v17 = *a1;
    `std::wstring::replace'::`2'::_lambda_1_::operator()(v15, v14, *a1, v7, a4, a5, a6, a7);
    std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)(2 * v10 + 2));
  }
  *a1 = v16;
  return a1;
}
