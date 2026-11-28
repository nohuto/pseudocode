/*
 * XREFs of ?key@?$iteration_proxy_value@V?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEBAAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1802EE158
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801BB3D0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?key@?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEBAAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1801CBC64 (-key@-$iter_impl@$$CBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$int_to_string@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@json_abi_v3_11_2@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@Z @ 0x1802EB69C (--$int_to_string@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@detail@json_abi_.c)
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::iteration_proxy_value<nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>>::key(
        unsigned __int8 **a1)
{
  unsigned int v2; // edx
  unsigned int v3; // edx
  unsigned __int64 v4; // rdx

  v2 = **a1;
  if ( v2 > 4 || !**a1 )
    return (__int64)(a1 + 10);
  v3 = v2 - 1;
  if ( !v3 )
    return nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::key((__int64)a1);
  if ( v3 != 1 )
    return (__int64)(a1 + 10);
  v4 = (unsigned __int64)a1[4];
  if ( (unsigned __int8 *)v4 != a1[5] )
  {
    nlohmann::json_abi_v3_11_2::detail::int_to_string<std::string>((__int64)(a1 + 6), v4);
    a1[5] = a1[4];
  }
  return (__int64)(a1 + 6);
}
