/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K2G@Z @ 0x180210820
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G$$QEAV10@@Z @ 0x180210760 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180210760.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z @ 0x180034AE0 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180037E30 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18005B674 (-_Xlen_string@std@@YAXXZ.c)
 *     ??R_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@QEBA@QEAGQEBG_K22G@Z @ 0x1802109CC (--R_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@QEBA@QEAGQEBG_K22G@Z.c)
 */

_QWORD *__fastcall std::wstring::_Reallocate_grow_by<_lambda_9a2017f333e4665a2f587aa8c7c709b8_,unsigned __int64,unsigned __int64,unsigned short>(
        _QWORD *a1)
{
  __int64 v1; // rbp
  unsigned __int64 v3; // r15
  unsigned __int64 v4; // rbx
  size_t size_of; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // r14
  void *v9; // rbx

  v1 = a1[2];
  if ( v1 == 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v3 = a1[3];
  v4 = std::wstring::_Calculate_growth((__int64)a1, v1 + 1);
  size_of = std::_Get_size_of_n<2>(v4 + 1);
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  a1[2] = v1 + 1;
  v8 = v6;
  a1[3] = v4;
  if ( v3 <= 7 )
  {
    _lambda_9a2017f333e4665a2f587aa8c7c709b8_::operator()(v7, v6, a1, v1);
  }
  else
  {
    v9 = (void *)*a1;
    _lambda_9a2017f333e4665a2f587aa8c7c709b8_::operator()(v7, v6, *a1, v1);
    std::_Deallocate<16,0>(v9, 2 * v3 + 2);
  }
  *a1 = v8;
  return a1;
}
