/*
 * XREFs of ??1UifApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A12A4
 * Callers:
 *     ??_GUifApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802A1300 (--_GUifApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x18019E55C (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ??1?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$set@KU?$less@K@std@@V?$allocator@K@2@@2@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$set@KU?$less@K@std@@V?$allocator@K@2@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802A117C (--1-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1802A117C.c)
 *     ??1?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@U?$default_delete@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@2@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@U?$default_delete@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802A11AC (--1-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1802A11AC.c)
 */

void __fastcall Microsoft::Diagnostics::UifApiManager::~UifApiManager(
        void **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax

  *this = &Microsoft::Diagnostics::UifApiManager::`vftable';
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    SettingsManager,
    (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  std::_Tree<std::_Tmap_traits<std::wstring const,std::set<unsigned long>,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,std::set<unsigned long>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring const,std::set<unsigned long>,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,std::set<unsigned long>>>,0>>(this + 6);
  __1___Tree_V___Tmap_traits___CBV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__V__unique_ptr___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann__U__default_delete___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann___std___2_U__less___CBV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___2_V__allocator_U__pair___CBV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__V__unique_ptr___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann__U__default_delete___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann___std___2__std___2__0A__std___std__QEAA_XZ(this + 4);
  __1___Tree_V___Tmap_traits___CBV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__V__unique_ptr___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann__U__default_delete___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann___std___2_U__less___CBV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___2_V__allocator_U__pair___CBV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__V__unique_ptr___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann__U__default_delete___CBV__basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V__vector_EV__allocator_E_std___2__json_abi_v3_11_2_nlohmann___std___2__std___2__0A__std___std__QEAA_XZ(this + 2);
  *this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
