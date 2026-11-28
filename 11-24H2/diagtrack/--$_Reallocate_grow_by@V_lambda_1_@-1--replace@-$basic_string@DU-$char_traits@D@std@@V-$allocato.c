/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1_@?1??replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV34@_K_KQEBD0@Z@_K_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??replace@01@QEAAAEAV01@0_KQEBD0@Z@11PEBD1@Z @ 0x1802031AC
 * Callers:
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x180210FE0 (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z @ 0x1800EEAC8 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBA_K_K@Z.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800F40AC (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801261FC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

const void **__fastcall ____Reallocate_grow_by_V_lambda_1___1__replace___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAAEAV34__K_KQEBD0_Z__K_KPEBD_K___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___1__replace_01_QEAAAEAV01_0_KQEBD0_Z_11PEBD1_Z(
        const void **Src,
        unsigned __int64 a2,
        __int64 a3,
        size_t a4,
        __int64 a5,
        void *Srca,
        size_t Size)
{
  char *v7; // r14
  char *v10; // rdi
  unsigned __int64 v11; // rbx
  char *v12; // rax
  char *v13; // r12
  char *v14; // rdi
  size_t v15; // r13
  char *v16; // rbx
  char *v17; // rbx
  unsigned __int64 v19; // [rsp+50h] [rbp+8h]

  v7 = (char *)Src[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v7 < a2 )
    std::_Xlen_string();
  v10 = &v7[a2];
  v19 = (unsigned __int64)Src[3];
  v11 = std::string::_Calculate_growth((__int64)Src, (__int64)&v7[a2]);
  v12 = (char *)std::allocator<char>::allocate((__int64)Src, v11 + 1);
  Src[2] = v10;
  v13 = v12;
  v14 = &v12[a4];
  Src[3] = (const void *)v11;
  v15 = (size_t)&v7[-a4 - a5 + 1];
  v16 = &v12[a4 + Size];
  if ( v19 <= 0xF )
  {
    memcpy_0(v12, Src, a4);
    memcpy_0(v14, Srca, Size);
    memcpy_0(v16, (char *)Src + a4 + a5, v15);
  }
  else
  {
    v17 = (char *)*Src;
    memcpy_0(v12, *Src, a4);
    memcpy_0(v14, Srca, Size);
    memcpy_0(&v14[Size], &v17[a4 + a5], v15);
    std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)(v19 + 1));
  }
  *Src = v13;
  return Src;
}
