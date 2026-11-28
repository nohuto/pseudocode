/*
 * XREFs of ??$create@V?$byte_container_with_subtype@V?$vector@EV?$allocator@E@std@@@std@@@json_abi_v3_11_2@nlohmann@@$$V@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@CAPEAV?$byte_container_with_subtype@V?$vector@EV?$allocator@E@std@@@std@@@12@XZ @ 0x1801E01BC
 * Callers:
 *     ??0json_value@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAA@W4value_t@detail@23@@Z @ 0x1801E3078 (--0json_value@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x180110148 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801464B0 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@U-$pair@$$CBKUSessionInfo@AppIdMetadata@Dia.c)
 */

_QWORD *nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::create<nlohmann::json_abi_v3_11_2::byte_container_with_subtype<std::vector<unsigned char>>,>()
{
  size_t size_of; // rax
  _QWORD *v1; // rbx
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+40h] [rbp+8h] BYREF

  v3[0] = &v4;
  size_of = std::_Get_size_of_n<40>(1uLL);
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v3[1] = 0LL;
  *v1 = 0LL;
  v1[1] = 0LL;
  v1[2] = 0LL;
  v1[3] = 0LL;
  *((_BYTE *)v1 + 32) = 0;
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>,void *>>>((__int64)v3);
  return v1;
}
