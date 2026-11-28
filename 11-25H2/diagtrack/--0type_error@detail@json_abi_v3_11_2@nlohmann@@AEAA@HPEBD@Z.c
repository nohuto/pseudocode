/*
 * XREFs of ??0type_error@detail@json_abi_v3_11_2@nlohmann@@AEAA@HPEBD@Z @ 0x1801E2640
 * Callers:
 *     ??$create@$$T$0A@@out_of_range@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801DF16C (--$create@$$T$0A@@out_of_range@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBV-$basic_string@D.c)
 *     ??$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801DF454 (--$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBV-$basic_string@DU-.c)
 *     ??$create@PEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@$0A@@out_of_range@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@23@@Z @ 0x1801DF53C (--$create@PEBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 * Callees:
 *     ??0exception@detail@json_abi_v3_11_2@nlohmann@@IEAA@HPEBD@Z @ 0x1801E2428 (--0exception@detail@json_abi_v3_11_2@nlohmann@@IEAA@HPEBD@Z.c)
 */

nlohmann::json_abi_v3_11_2::detail::type_error *__fastcall nlohmann::json_abi_v3_11_2::detail::type_error::type_error(
        nlohmann::json_abi_v3_11_2::detail::type_error *this,
        int a2,
        const char *a3)
{
  nlohmann::json_abi_v3_11_2::detail::exception::exception(this, a2, a3);
  *(_QWORD *)this = &nlohmann::json_abi_v3_11_2::detail::invalid_iterator::`vftable';
  return this;
}
