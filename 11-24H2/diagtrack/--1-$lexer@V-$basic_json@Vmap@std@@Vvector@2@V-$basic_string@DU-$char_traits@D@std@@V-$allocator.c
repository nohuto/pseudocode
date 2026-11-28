/*
 * XREFs of ??1?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$iterator_input_adapter@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@@detail@23@@detail@json_abi_v3_11_2@nlohmann@@QEAA@XZ @ 0x1801E33F8
 * Callers:
 *     ??1?$parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$iterator_input_adapter@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@@detail@23@@detail@json_abi_v3_11_2@nlohmann@@QEAA@XZ @ 0x1801E3468 (--1-$parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 *     _nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_____::parse_std::basic_string_char_std::char_traits_char__std::allocator_char____&__::_1_::dtor$10 @ 0x18036754C (_nlohmann--json_abi_v3_11_2--basic_json_std--map_std--vector_std--basic_string_char_ea_18036754C.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall nlohmann::json_abi_v3_11_2::detail::lexer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,nlohmann::json_abi_v3_11_2::detail::iterator_input_adapter<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>>>::~lexer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,nlohmann::json_abi_v3_11_2::detail::iterator_input_adapter<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>>>(
        _QWORD *a1)
{
  char *v2; // rcx

  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(a1 + 10);
  v2 = (char *)a1[7];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)(a1[9] - (_QWORD)v2));
    a1[7] = 0LL;
    a1[8] = 0LL;
    a1[9] = 0LL;
  }
}
