/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1_@?L@??reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z@$$V@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?L@??reserve@01@QEAAX0@Z@@Z @ 0x180162784
 * Callers:
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0M@$$CBDAEBV12@D@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0M@$$CBDAEBV34@$$QEAD@Z @ 0x1801CCF14 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0M@$$CBDAEBV12@D@det.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

const void **__fastcall ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAX_K_Z___V___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(
        const void **Src,
        unsigned __int64 a2)
{
  char *v2; // r15
  __int64 v3; // rbx
  unsigned __int64 v5; // r14
  char *v6; // rbp
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  void *v9; // rax
  void *v10; // rsi
  size_t v11; // r8
  const void *v13; // rbx

  v2 = (char *)Src[2];
  v3 = 0x7FFFFFFFFFFFFFFFLL;
  if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v2 < a2 )
    std::_Xlen_string();
  v5 = (unsigned __int64)Src[3];
  v6 = &v2[a2];
  v7 = (unsigned __int64)&v2[a2] | 0xF;
  if ( v7 <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v8 = v5 >> 1;
    if ( v5 <= 0x7FFFFFFFFFFFFFFFLL - (v5 >> 1) )
    {
      v3 = v5 + v8;
      if ( v7 >= v5 + v8 )
        v3 = v7;
    }
  }
  v9 = (void *)std::_Allocate<16,std::_Default_allocate_traits>(v3 + 1);
  Src[2] = v6;
  v10 = v9;
  Src[3] = (const void *)v3;
  v11 = (size_t)(v2 + 1);
  if ( v5 > 0xF )
  {
    v13 = *Src;
    memcpy_0(v9, *Src, v11);
    std::_Deallocate<16>(v13, v5 + 1);
  }
  else
  {
    memcpy_0(v9, Src, v11);
  }
  *Src = v10;
  return Src;
}
