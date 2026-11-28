/*
 * XREFs of ??$_Reallocate@$00@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXAEA_K@Z @ 0x1802AC938
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180087870 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800C23C4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800EF8B4 (--$_Uninitialized_move@PEAV-$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@2@_K1@Z @ 0x18015F4F4 (-_Change_array@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Simple_reallocation_guard@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180234530 (--1_Simple_reallocation_guard@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Reallocate<1>(
        char **a1,
        unsigned __int64 *a2)
{
  __int64 v4; // rdi
  unsigned __int64 size_of; // rax
  _QWORD *v6; // rax
  char *v7; // rdx
  __int64 v8; // rbx
  char *v9; // rcx
  __int64 v10; // r9
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (a1[1] - *a1) >> 4;
  size_of = std::_Get_size_of_n<16>(*a2);
  v6 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v7 = a1[1];
  v8 = (__int64)v6;
  v11[2] = *a2;
  v9 = *a1;
  v11[0] = a1;
  std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>>(
    v9,
    v7,
    v6);
  v10 = *a2;
  v11[1] = 0LL;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Change_array(a1, v8, v4, v10);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Simple_reallocation_guard::~_Simple_reallocation_guard((__int64)v11);
}
