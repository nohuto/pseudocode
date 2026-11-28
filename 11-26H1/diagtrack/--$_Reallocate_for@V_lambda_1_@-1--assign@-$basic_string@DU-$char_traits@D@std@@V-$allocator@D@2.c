/*
 * XREFs of ??$_Reallocate_for@V_lambda_1_@?1??assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV34@QEBD_K@Z@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??assign@01@QEAAAEAV01@QEBD0@Z@PEBD@Z @ 0x18015E59C
 * Callers:
 *     ??$from_json@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@YAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@12@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801CD098 (--$from_json@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@st_ea_1801CD098.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

_QWORD *__fastcall ____Reallocate_for_V_lambda_1___1__assign___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAAEAV34_QEBD_K_Z_PEBD___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___1__assign_01_QEAAAEAV01_QEBD0_Z_PEBD_Z(
        _QWORD *a1,
        size_t a2,
        __int64 a3,
        const void *a4)
{
  __int64 v4; // rbx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  _BYTE *v11; // rax
  _BYTE *v12; // r14

  v4 = 0x7FFFFFFFFFFFFFFFLL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  v8 = a1[3];
  v9 = a2 | 0xF;
  if ( (a2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v10 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v4 = v8 + v10;
      if ( v9 >= v8 + v10 )
        v4 = v9;
    }
  }
  v11 = (_BYTE *)std::_Allocate<16,std::_Default_allocate_traits>(v4 + 1);
  a1[2] = a2;
  a1[3] = v4;
  v12 = v11;
  memcpy_0(v11, a4, a2);
  v12[a2] = 0;
  if ( v8 > 0xF )
    std::_Deallocate<16>(*a1, v8 + 1);
  *a1 = v12;
  return a1;
}
