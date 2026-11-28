/*
 * XREFs of ?reset@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@json_abi_v3_11_2@nlohmann@@_W@detail@23@@detail@json_abi_v3_11_2@nlohmann@@AEAAXXZ @ 0x1802CAD40
 * Callers:
 *     ?scan_number@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@json_abi_v3_11_2@nlohmann@@_W@detail@23@@detail@json_abi_v3_11_2@nlohmann@@AEAA?AW4token_type@?$lexer_base@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@234@XZ @ 0x1802CB098 (-scan_number@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_tra_ea_1802CB098.c)
 *     ?scan_string@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@json_abi_v3_11_2@nlohmann@@_W@detail@23@@detail@json_abi_v3_11_2@nlohmann@@AEAA?AW4token_type@?$lexer_base@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@234@XZ @ 0x1802CB46C (-scan_string@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_tra_ea_1802CB46C.c)
 * Callees:
 *     ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAX_K@Z @ 0x180027DD0 (-_Eos@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAX_K@Z.c)
 *     ??$_Emplace_reallocate@D@?$vector@DV?$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z @ 0x1801DE730 (--$_Emplace_reallocate@D@-$vector@DV-$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z.c)
 */

unsigned __int8 __fastcall nlohmann::json_abi_v3_11_2::detail::lexer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,nlohmann::json_abi_v3_11_2::detail::wide_string_input_adapter<nlohmann::json_abi_v3_11_2::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::reset(
        __int64 a1)
{
  char *v2; // rax
  char *v3; // rdx
  unsigned __int8 result; // al
  unsigned __int8 v5; // [rsp+30h] [rbp+8h] BYREF

  std::string::_Eos((_QWORD *)(a1 + 112), 0LL);
  v2 = *(char **)(a1 + 88);
  v3 = *(char **)(a1 + 96);
  if ( v2 != v3 )
  {
    *(_QWORD *)(a1 + 96) = v2;
    v3 = v2;
  }
  result = *(_BYTE *)(a1 + 52);
  v5 = result;
  if ( v3 == *(char **)(a1 + 104) )
    return (unsigned __int8)std::vector<char>::_Emplace_reallocate<char>(a1 + 88, v3, (char *)&v5);
  *v3 = result;
  ++*(_QWORD *)(a1 + 96);
  return result;
}
