/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_K_W@Z@_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@0_W@Z@_K_W@Z @ 0x18007C078
 * Callers:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18008C5C8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CA_K_K00@Z @ 0x18007C190 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CA_K_K00@Z.c)
 *     ??R_lambda_1_@?1??append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV23@_K_W@Z@QEBA@QEA_WQEB_W001@Z @ 0x18007C1C4 (--R_lambda_1_@-1--append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18008EB08 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

_QWORD *__fastcall ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34__K_W_Z__K_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_0_W_Z__K_W_Z(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5)
{
  __int64 v5; // r15
  unsigned __int64 v8; // r12
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 size_of; // rax
  _WORD *v12; // rax
  __int64 v13; // rcx
  _WORD *v14; // r14
  _WORD *v15; // rdi
  __int64 i; // rcx
  __int64 v18; // rdi

  v5 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - v5 < a2 )
    std::_Xlen_string();
  v8 = Src[3];
  v9 = v5 + a2;
  v10 = std::wstring::_Calculate_growth(v5 + a2, v8);
  size_of = std::_Get_size_of_n<2>(v10 + 1);
  v12 = (_WORD *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  Src[2] = v9;
  v14 = v12;
  Src[3] = v10;
  if ( v8 > 7 )
  {
    v18 = *Src;
    `std::wstring::append'::`2'::_lambda_1_::operator()(v13, v12, *Src, v5, a4, a5);
    std::_Deallocate<16>(v18, 2 * v8 + 2);
  }
  else
  {
    memcpy_0(v12, Src, 2 * v5);
    v15 = &v14[v5];
    if ( a4 )
    {
      for ( i = a4; i; --i )
        *v15++ = a5;
    }
    v14[v5 + a4] = 0;
  }
  *Src = v14;
  return Src;
}
