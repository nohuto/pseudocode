/*
 * XREFs of ?count_digits@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAI_K@Z @ 0x1801D92E8
 * Callers:
 *     ??$dump_integer@E$0A@@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAXE@Z @ 0x180255F70 (--$dump_integer@E$0A@@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_tr.c)
 *     ??$dump_integer@_J$0A@@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAX_J@Z @ 0x18025603C (--$dump_integer@_J$0A@@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_t.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::count_digits(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned int v2; // ecx

  v2 = 1;
  while ( a2 >= 0xA )
  {
    if ( a2 < 0x64 )
      return v2 + 1;
    if ( a2 < 0x3E8 )
      return v2 + 2;
    if ( a2 < 0x2710 )
      return v2 + 3;
    a2 /= 0x2710uLL;
    v2 += 4;
  }
  return v2;
}
