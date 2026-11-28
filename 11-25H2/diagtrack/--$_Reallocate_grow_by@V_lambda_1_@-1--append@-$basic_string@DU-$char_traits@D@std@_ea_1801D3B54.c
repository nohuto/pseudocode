/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV34@_KD@Z@_KD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@0D@Z@_KD@Z @ 0x1801D3B54
 * Callers:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800E936C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z @ 0x1800EEAA8 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBA_K_K@Z.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800F408C (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801255BC (-_Xlen_string@std@@YAXXZ.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

const void **__fastcall ____Reallocate_grow_by_V_lambda_1___1__append___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAAEAV34__KD_Z__KD___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_0D_Z__KD_Z(
        const void **Src,
        unsigned __int64 a2,
        __int64 a3,
        size_t a4,
        char a5)
{
  size_t v5; // r14
  unsigned __int64 v8; // r13
  size_t v9; // rdi
  unsigned __int64 v10; // rbx
  char *v11; // r15
  char *v12; // rdi
  char *v13; // rbx

  v5 = (size_t)Src[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < a2 )
    std::_Xlen_string();
  v8 = (unsigned __int64)Src[3];
  v9 = v5 + a2;
  v10 = std::string::_Calculate_growth((__int64)Src, v5 + a2);
  v11 = (char *)std::allocator<char>::allocate((__int64)Src, v10 + 1);
  Src[2] = (const void *)v9;
  Src[3] = (const void *)v10;
  v12 = &v11[v5];
  if ( v8 <= 0xF )
  {
    memcpy_0(v11, Src, v5);
    memset_0(v12, a5, a4);
    v12[a4] = 0;
  }
  else
  {
    v13 = (char *)*Src;
    memcpy_0(v11, *Src, v5);
    memset_0(v12, a5, a4);
    v12[a4] = 0;
    std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(v8 + 1));
  }
  *Src = v11;
  return Src;
}
