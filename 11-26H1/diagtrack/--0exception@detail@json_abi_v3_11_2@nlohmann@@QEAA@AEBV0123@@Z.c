/*
 * XREFs of ??0exception@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z @ 0x18023D300
 * Callers:
 *     ?parse@?$parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$iterator_input_adapter@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@@detail@23@@detail@json_abi_v3_11_2@nlohmann@@QEAAX_NAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@34@@Z @ 0x1801CF9F0 (-parse@-$parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ??$parse_error@V0detail@json_abi_v3_11_2@nlohmann@@@?$json_sax_dom_callback_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAA_N_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVparse_error@123@@Z @ 0x1801D131C (--$parse_error@V0detail@json_abi_v3_11_2@nlohmann@@@-$json_sax_dom_callback_parser@V-$basic_json.c)
 *     ??$parse_error@V0detail@json_abi_v3_11_2@nlohmann@@@?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAA_N_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVparse_error@123@@Z @ 0x1801EC85C (--$parse_error@V0detail@json_abi_v3_11_2@nlohmann@@@-$json_sax_dom_parser@V-$basic_json@Vmap@std.c)
 *     ??$parse_error@Vout_of_range@detail@json_abi_v3_11_2@nlohmann@@@?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAA_N_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVout_of_range@123@@Z @ 0x1801EF0C8 (--$parse_error@Vout_of_range@detail@json_abi_v3_11_2@nlohmann@@@-$json_sax_dom_parser@V-$basic_j.c)
 *     ??$parse_error@Vout_of_range@detail@json_abi_v3_11_2@nlohmann@@@?$json_sax_dom_callback_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAA_N_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVout_of_range@123@@Z @ 0x1801EF110 (--$parse_error@Vout_of_range@detail@json_abi_v3_11_2@nlohmann@@@-$json_sax_dom_callback_parser@V.c)
 *     ??0out_of_range@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z @ 0x18023D35C (--0out_of_range@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z.c)
 *     ??0parse_error@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z @ 0x18023D384 (--0parse_error@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z.c)
 * Callees:
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x180187B10 (--0exception@std@@QEAA@AEBV01@@Z.c)
 */

nlohmann::json_abi_v3_11_2::detail::exception *__fastcall nlohmann::json_abi_v3_11_2::detail::exception::exception(
        nlohmann::json_abi_v3_11_2::detail::exception *this,
        const struct nlohmann::json_abi_v3_11_2::detail::exception *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &nlohmann::json_abi_v3_11_2::detail::invalid_iterator::`vftable';
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  std::exception::exception(
    (nlohmann::json_abi_v3_11_2::detail::exception *)((char *)this + 32),
    (const struct nlohmann::json_abi_v3_11_2::detail::exception *)((char *)a2 + 32));
  *((_QWORD *)this + 4) = &std::logic_error::`vftable';
  return this;
}
