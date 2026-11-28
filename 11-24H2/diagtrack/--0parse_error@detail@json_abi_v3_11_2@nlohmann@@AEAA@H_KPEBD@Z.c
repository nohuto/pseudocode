/*
 * XREFs of ??0parse_error@detail@json_abi_v3_11_2@nlohmann@@AEAA@H_KPEBD@Z @ 0x1801E31F8
 * Callers:
 *     ??$create@$$T$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBUposition_t@123@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801DFDE4 (--$create@$$T$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBUposition_t@123@AE.c)
 *     ??$create@$$T$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@H_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x18020463C (--$create@$$T$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@H_KAEBV-$basic_string@.c)
 *     ??$create@PEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@H_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@23@@Z @ 0x1802048A8 (--$create@PEBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@st_ea_1802048A8.c)
 * Callees:
 *     ??0exception@detail@json_abi_v3_11_2@nlohmann@@IEAA@HPEBD@Z @ 0x1801E2FB8 (--0exception@detail@json_abi_v3_11_2@nlohmann@@IEAA@HPEBD@Z.c)
 */

nlohmann::json_abi_v3_11_2::detail::parse_error *__fastcall nlohmann::json_abi_v3_11_2::detail::parse_error::parse_error(
        nlohmann::json_abi_v3_11_2::detail::parse_error *this,
        int a2,
        __int64 a3,
        const char *a4)
{
  nlohmann::json_abi_v3_11_2::detail::exception::exception(this, a2, a4);
  *((_QWORD *)this + 7) = a3;
  *(_QWORD *)this = &nlohmann::json_abi_v3_11_2::detail::parse_error::`vftable';
  return this;
}
