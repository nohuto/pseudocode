/*
 * XREFs of ?compares_unordered@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@CA_NAEBV123@0_N@Z @ 0x18020EB18
 * Callers:
 *     ??8json_abi_v3_11_2@nlohmann@@YA_NAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@01@0@Z @ 0x1802067D4 (--8json_abi_v3_11_2@nlohmann@@YA_NAEBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_.c)
 * Callees:
 *     <none>
 */

bool __fastcall nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::compares_unordered(
        _BYTE *a1,
        _BYTE *a2)
{
  char v2; // r8

  v2 = 1;
  if ( *a1 != 9 )
    return *a2 == 9;
  return v2;
}
