/*
 * XREFs of ??0out_of_range@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z @ 0x1801E3050
 * Callers:
 *     ??$parse_error@Vout_of_range@detail@json_abi_v3_11_2@nlohmann@@@?$json_sax_dom_callback_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAA_N_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVout_of_range@123@@Z @ 0x1801E18B4 (--$parse_error@Vout_of_range@detail@json_abi_v3_11_2@nlohmann@@@-$json_sax_dom_callback_parser@V.c)
 *     ??$parse_error@Vout_of_range@detail@json_abi_v3_11_2@nlohmann@@@?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAA_N_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVout_of_range@123@@Z @ 0x1801E18F4 (--$parse_error@Vout_of_range@detail@json_abi_v3_11_2@nlohmann@@@-$json_sax_dom_parser@V-$basic_j.c)
 * Callees:
 *     ??0exception@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z @ 0x1801E2FF4 (--0exception@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z.c)
 */

nlohmann::json_abi_v3_11_2::detail::out_of_range *__fastcall nlohmann::json_abi_v3_11_2::detail::out_of_range::out_of_range(
        nlohmann::json_abi_v3_11_2::detail::out_of_range *this,
        const struct nlohmann::json_abi_v3_11_2::detail::out_of_range *a2)
{
  nlohmann::json_abi_v3_11_2::detail::exception::exception(this, a2);
  *(_QWORD *)this = &nlohmann::json_abi_v3_11_2::detail::invalid_iterator::`vftable';
  return this;
}
