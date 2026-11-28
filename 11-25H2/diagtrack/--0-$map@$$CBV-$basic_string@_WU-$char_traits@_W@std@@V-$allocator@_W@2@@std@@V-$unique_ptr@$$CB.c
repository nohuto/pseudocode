/*
 * XREFs of ??0?$map@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@U?$default_delete@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@2@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@U?$default_delete@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x18025ED90
 * Callers:
 *     ??0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025EDD8 (--0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800D3C80 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 */

_QWORD *__fastcall __0__map___CBV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__V__unique_ptr___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann__U__default_delete___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann___std___2_U__less___CBV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___2_V__allocator_U__pair___CBV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__V__unique_ptr___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann__U__default_delete___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann___std___2__std___2__std__QEAA_XZ(
        _QWORD *a1)
{
  size_t size_of; // rax
  _QWORD *v3; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *a1 = v3;
  return a1;
}
