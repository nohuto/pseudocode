/*
 * XREFs of ??0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A10C4
 * Callers:
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F2A74 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x180023418 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1801A3F10 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??0?$map@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@U?$default_delete@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@2@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@U?$default_delete@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1802A1074 (--0-$map@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_ptr@$$CB.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::UifApiManager *__fastcall Microsoft::Diagnostics::UifApiManager::UifApiManager(
        Microsoft::Diagnostics::UifApiManager *this)
{
  unsigned __int64 size_of; // rax
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::UifApiManager::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  __0__map___CBV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__V__unique_ptr___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann__U__default_delete___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann___std___2_U__less___CBV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___2_V__allocator_U__pair___CBV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__V__unique_ptr___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann__U__default_delete___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann___std___2__std___2__std__QEAA_XZ((_QWORD *)this + 2);
  __0__map___CBV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__V__unique_ptr___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann__U__default_delete___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann___std___2_U__less___CBV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___2_V__allocator_U__pair___CBV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__V__unique_ptr___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann__U__default_delete___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann___std___2__std___2__std__QEAA_XZ((_QWORD *)this + 4);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  size_of = std::_Get_size_of_n<80>(1uLL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *((_QWORD *)this + 6) = v3;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v4,
                      v5,
                      v6);
  v12[1] = std::_WChar_traits<wchar_t>::length((__int64)L"UifApi", v8, v9, SettingsManager, L"UifApi");
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(v10, (__int64)v12, (__int64)this);
  return this;
}
