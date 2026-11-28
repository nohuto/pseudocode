/*
 * XREFs of ?is_array@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEBA_NXZ @ 0x1801E4E58
 * Callers:
 *     ?StringToJsonBuilder@Json@Utils@Diagnostics@Microsoft@@SA?AVJsonBuilder@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180224DBC (-StringToJsonBuilder@Json@Utils@Diagnostics@Microsoft@@SA-AVJsonBuilder@@V-$basic_string_view@DU.c)
 * Callees:
 *     <none>
 */

bool __fastcall nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::is_array(
        _BYTE *a1)
{
  return *a1 == 2;
}
