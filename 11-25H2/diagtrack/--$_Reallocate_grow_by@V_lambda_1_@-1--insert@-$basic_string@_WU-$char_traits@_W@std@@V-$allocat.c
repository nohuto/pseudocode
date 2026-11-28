/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1_@?1??insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_KQEB_W0@Z@_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??insert@01@QEAAAEAV01@0QEB_W0@Z@_KPEB_W3@Z @ 0x18009D6B8
 * Callers:
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x18009D5D4 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x1800C4E40 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBA_K_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x1800DB0D4 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801255BC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

void **__fastcall ____Reallocate_grow_by_V_lambda_1___1__insert___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34__KQEB_W0_Z__KPEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__insert_01_QEAAAEAV01_0QEB_W0_Z__KPEB_W3_Z(
        void **Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        void *Srca,
        __int64 a6)
{
  void *v6; // r14
  unsigned __int64 v8; // r15
  char *v9; // rdi
  __int64 v10; // rbx
  size_t size_of; // rax
  _QWORD *v12; // rbp
  size_t v13; // r14
  size_t v14; // r8
  char *v15; // rdi
  void *v16; // rbx

  v6 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v6 < a2 )
    std::_Xlen_string();
  v8 = (unsigned __int64)Src[3];
  v9 = (char *)v6 + a2;
  v10 = std::wstring::_Calculate_growth(Src, (char *)v6 + a2);
  size_of = std::_Get_size_of_n<2>(v10 + 1);
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = 2LL * (_QWORD)v6 + 2;
  Src[2] = v9;
  Src[3] = (void *)v10;
  v14 = 2 * a6;
  v15 = (char *)v12 + 2 * a6;
  if ( v8 <= 7 )
  {
    memcpy_0(v12, Srca, v14);
    memcpy_0(v15, Src, v13);
  }
  else
  {
    v16 = *Src;
    memcpy_0(v12, Srca, v14);
    memcpy_0(v15, v16, v13);
    std::_Deallocate<16,0>((char *)v16, (const struct std::nothrow_t *)(2 * v8 + 2));
  }
  *Src = v12;
  return Src;
}
