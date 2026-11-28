/*
 * XREFs of ?count_digits@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAI_K@Z @ 0x18020EB7C
 * Callers:
 *     ??$dump_integer@E$0A@@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAXE@Z @ 0x1802049C0 (--$dump_integer@E$0A@@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_tr.c)
 *     ??$dump_integer@_J$0A@@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAX_J@Z @ 0x180204A8C (--$dump_integer@_J$0A@@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_t.c)
 *     ??$dump_integer@_K$0A@@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAX_K@Z @ 0x180204B70 (--$dump_integer@_K$0A@@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_t.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::count_digits(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned int i; // ecx

  for ( i = 1; ; i += 4 )
  {
    if ( a2 < 0xA )
      return i;
    if ( a2 < 0x64 )
      break;
    if ( a2 < 0x3E8 )
      return i + 2;
    if ( a2 < 0x2710 )
      return i + 3;
    a2 /= 0x2710uLL;
  }
  return i + 1;
}
