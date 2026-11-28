/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1_@?1??insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_K0_W@Z@_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??insert@01@QEAAAEAV01@00_W@Z@_K3_W@Z @ 0x180276874
 * Callers:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_W$$QEAV10@@Z @ 0x180276174 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180276174.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x1800C4E60 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBA_K_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x1800DB0F4 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801261FC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

const void **__fastcall ____Reallocate_grow_by_V_lambda_1___1__insert___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34__K0_W_Z__K_K_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__insert_01_QEAAAEAV01_00_W_Z__K3_W_Z(
        const void **Src)
{
  const void *v1; // rbp
  unsigned __int64 v3; // r15
  unsigned __int64 v4; // rbx
  size_t size_of; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // r14
  size_t v8; // r8
  void *v9; // rcx
  char *v10; // rbx
  const void *v11; // rdx

  v1 = Src[2];
  if ( v1 == (const void *)0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v3 = (unsigned __int64)Src[3];
  v4 = std::wstring::_Calculate_growth((__int64)Src, (__int64)v1 + 1);
  size_of = std::_Get_size_of_n<2>(v4 + 1);
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  Src[2] = (char *)v1 + 1;
  v7 = v6;
  Src[3] = (const void *)v4;
  v8 = 2LL * (_QWORD)v1 + 2;
  v9 = (char *)v6 + 2;
  if ( v3 <= 7 )
  {
    *(_WORD *)v6 = 91;
    memcpy_0(v9, Src, v8);
  }
  else
  {
    v10 = (char *)*Src;
    v11 = *Src;
    *(_WORD *)v6 = 91;
    memcpy_0(v9, v11, v8);
    std::_Deallocate<16,0>(v10, (const struct std::nothrow_t *)(2 * v3 + 2));
  }
  *Src = v7;
  return Src;
}
