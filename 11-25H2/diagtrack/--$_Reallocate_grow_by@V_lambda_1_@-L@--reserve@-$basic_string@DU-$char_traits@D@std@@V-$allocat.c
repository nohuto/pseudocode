/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1_@?L@??reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z@$$V@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?L@??reserve@01@QEAAX0@Z@@Z @ 0x1800288E8
 * Callers:
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180028890 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z @ 0x1800EEAA8 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBA_K_K@Z.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800F408C (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801255BC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

const void **__fastcall ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAX_K_Z___V___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(
        const void **Src,
        unsigned __int64 a2)
{
  char *v2; // r14
  unsigned __int64 v4; // r15
  char *v5; // rdi
  __int64 v6; // rbx
  void *v7; // rax
  void *v8; // rbp
  size_t v9; // r8
  const void *v10; // rbx

  v2 = (char *)Src[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v2 < a2 )
    std::_Xlen_string();
  v4 = (unsigned __int64)Src[3];
  v5 = &v2[a2];
  v6 = std::string::_Calculate_growth(Src, &v2[a2]);
  v7 = (void *)std::allocator<char>::allocate(Src, v6 + 1);
  Src[2] = v5;
  v8 = v7;
  Src[3] = (const void *)v6;
  v9 = (size_t)(v2 + 1);
  if ( v4 <= 0xF )
  {
    memcpy_0(v7, Src, v9);
  }
  else
  {
    v10 = *Src;
    memcpy_0(v7, *Src, v9);
    std::_Deallocate<16,0>(v10, v4 + 1);
  }
  *Src = v8;
  return Src;
}
