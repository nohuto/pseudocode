/*
 * XREFs of ?get_codepoint@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@json_abi_v3_11_2@nlohmann@@_W@detail@23@@detail@json_abi_v3_11_2@nlohmann@@AEAAHXZ @ 0x1801EA310
 * Callers:
 *     ?scan_string@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@json_abi_v3_11_2@nlohmann@@_W@detail@23@@detail@json_abi_v3_11_2@nlohmann@@AEAA?AW4token_type@?$lexer_base@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@234@XZ @ 0x1802EE5BC (-scan_string@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_tra_ea_1802EE5BC.c)
 * Callees:
 *     ?get@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@json_abi_v3_11_2@nlohmann@@_W@detail@23@@detail@json_abi_v3_11_2@nlohmann@@AEAAHXZ @ 0x1801D6EEC (-get@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@st_ea_1801D6EEC.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::lexer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,nlohmann::json_abi_v3_11_2::detail::wide_string_input_adapter<nlohmann::json_abi_v3_11_2::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get_codepoint(
        __int64 a1)
{
  __int64 *v1; // rdi
  unsigned int v3; // ebx
  int v4; // esi
  int v5; // edx
  int v6; // eax
  _DWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF

  v8[0] = 12;
  v1 = (__int64 *)v8;
  v8[1] = 8;
  v9 = 4LL;
  v3 = 0;
  while ( v1 != &v10 )
  {
    v4 = *(_DWORD *)v1;
    nlohmann::json_abi_v3_11_2::detail::lexer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,nlohmann::json_abi_v3_11_2::detail::wide_string_input_adapter<nlohmann::json_abi_v3_11_2::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get(a1);
    v5 = *(_DWORD *)(a1 + 52);
    if ( (unsigned int)(v5 - 48) > 9 )
    {
      if ( (unsigned int)(v5 - 65) > 5 )
      {
        if ( (unsigned int)(v5 - 97) > 5 )
          return 0xFFFFFFFFLL;
        v6 = v5 - 87;
      }
      else
      {
        v6 = v5 - 55;
      }
    }
    else
    {
      v6 = v5 - 48;
    }
    v1 = (__int64 *)((char *)v1 + 4);
    v3 += v6 << v4;
  }
  return v3;
}
