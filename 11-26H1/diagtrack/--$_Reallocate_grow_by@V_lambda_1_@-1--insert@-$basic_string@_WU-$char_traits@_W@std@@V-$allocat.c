/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1_@?1??insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_KQEB_W0@Z@_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??insert@01@QEAAAEAV01@0QEB_W0@Z@_KPEB_W3@Z @ 0x1800C9A58
 * Callers:
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x1800C996C (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18008EB08 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

const void **__fastcall ____Reallocate_grow_by_V_lambda_1___1__insert___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34__KQEB_W0_Z__KPEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__insert_01_QEAAAEAV01_0QEB_W0_Z__KPEB_W3_Z(
        const void **Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        void *Srca,
        __int64 a6)
{
  const void *v6; // r15
  __int64 v7; // rbx
  unsigned __int64 v9; // r14
  char *v10; // rbp
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 size_of; // rax
  char *v14; // rsi
  size_t v15; // r15
  size_t v16; // r8
  char *v17; // rbp
  const void *v18; // rbx

  v6 = Src[2];
  v7 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v6 < a2 )
    std::_Xlen_string();
  v9 = (unsigned __int64)Src[3];
  v10 = (char *)v6 + a2;
  v11 = ((unsigned __int64)v6 + a2) | 7;
  if ( v11 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v12 = v9 >> 1;
    if ( v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
    {
      v7 = v9 + v12;
      if ( v11 >= v9 + v12 )
        v7 = v11;
    }
  }
  size_of = std::_Get_size_of_n<2>(v7 + 1);
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v15 = 2LL * (_QWORD)v6 + 2;
  Src[2] = v10;
  Src[3] = (const void *)v7;
  v16 = 2 * a6;
  v17 = &v14[2 * a6];
  if ( v9 <= 7 )
  {
    memcpy_0(v14, Srca, v16);
    memcpy_0(v17, Src, v15);
  }
  else
  {
    v18 = *Src;
    memcpy_0(v14, Srca, v16);
    memcpy_0(v17, v18, v15);
    std::_Deallocate<16>(v18, 2 * v9 + 2);
  }
  *Src = v14;
  return Src;
}
