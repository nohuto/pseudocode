/*
 * XREFs of ??0parse_error@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z @ 0x1801E3234
 * Callers:
 *     ??$parse_error@V0detail@json_abi_v3_11_2@nlohmann@@@?$json_sax_dom_callback_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAA_N_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVparse_error@123@@Z @ 0x1801E1838 (--$parse_error@V0detail@json_abi_v3_11_2@nlohmann@@@-$json_sax_dom_callback_parser@V-$basic_json.c)
 *     ??$parse_error@V0detail@json_abi_v3_11_2@nlohmann@@@?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAA_N_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVparse_error@123@@Z @ 0x1801E1878 (--$parse_error@V0detail@json_abi_v3_11_2@nlohmann@@@-$json_sax_dom_parser@V-$basic_json@Vmap@std.c)
 * Callees:
 *     ??0exception@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z @ 0x1801E2FF4 (--0exception@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z.c)
 */

nlohmann::json_abi_v3_11_2::detail::parse_error *__fastcall nlohmann::json_abi_v3_11_2::detail::parse_error::parse_error(
        nlohmann::json_abi_v3_11_2::detail::parse_error *this,
        const struct nlohmann::json_abi_v3_11_2::detail::parse_error *a2)
{
  nlohmann::json_abi_v3_11_2::detail::exception::exception(this, a2);
  *(_QWORD *)this = &nlohmann::json_abi_v3_11_2::detail::parse_error::`vftable';
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
  return this;
}
