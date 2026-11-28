/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1_@?1??replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV34@_K_KQEBD0@Z@_K_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??replace@01@QEAAAEAV01@0_KQEBD0@Z@11PEBD1@Z @ 0x1802554DC
 * Callers:
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x18025B364 (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z @ 0x180133664 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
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
  char *v12; // r14
  char *v13; // r12
  char *v14; // rdi
  char *v15; // rbx
  unsigned __int64 v17; // [rsp+50h] [rbp+8h]

  v7 = (char *)Src[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v7 < a2 )
    std::_Xlen_string();
  v10 = &v7[a2];
  v17 = (unsigned __int64)Src[3];
  v11 = std::string::_Calculate_growth((__int64)Src, (__int64)&v7[a2]);
  v12 = &v7[-a4 - a5];
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v11 + 1);
  Src[2] = v10;
  v14 = &v13[a4];
  Src[3] = (const void *)v11;
  if ( v17 <= 0xF )
  {
    memcpy_0(v13, Src, a4);
    memcpy_0(v14, Srca, Size);
    memcpy_0(&v13[a4 + Size], (char *)Src + a4 + a5, (size_t)(v12 + 1));
  }
  else
  {
    v15 = (char *)*Src;
    memcpy_0(v13, *Src, a4);
    memcpy_0(v14, Srca, Size);
    memcpy_0(&v14[Size], &v15[a4 + a5], (size_t)(v12 + 1));
    std::_Deallocate<16>(v15, (struct std::nothrow_t *)(v17 + 1));
  }
  *Src = v13;
  return Src;
}
