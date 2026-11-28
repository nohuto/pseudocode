/*
 * XREFs of ??$_Emplace_reallocate@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802AC67C
 * Callers:
 *     ??$emplace_back@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1802AD26C (--$emplace_back@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@-$vector@UDepende.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_copy@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802ACCFC (--$_Uninitialized_copy@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234.c)
 *     ??$_Uninitialized_move@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802ACD98 (--$_Uninitialized_move@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$alloc.c)
 *     ??$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@1@QEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1802ACE04 (--$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@U1234@@-$_Default_all.c)
 *     ??1_Reallocation_guard@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802AD9D4 (--1_Reallocation_guard@-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-.c)
 *     ?_Change_array@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@_K1@Z @ 0x1802B09FC (-_Change_array@-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  char *v13; // rsi
  __int64 v14; // rcx
  char *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v19; // [rsp+20h] [rbp-58h] BYREF
  char *v20; // [rsp+28h] [rbp-50h]
  unsigned __int64 v21; // [rsp+30h] [rbp-48h]
  char *v22; // [rsp+38h] [rbp-40h]
  char *v23; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  v8 = 0x666666666666666LL;
  if ( v7 == 0x666666666666666LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v7 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<40>(v8);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = 5 * v6;
  v15 = &v13[40 * v6];
  v19 = a1;
  v20 = v13;
  v21 = v8;
  v23 = v15 + 40;
  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>::construct<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo,Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
    v14,
    v15,
    a3);
  v22 = v15;
  v16 = a1[1];
  v17 = *a1;
  if ( a2 == v16 )
  {
    std::_Uninitialized_copy<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *,Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *,std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(
      v17,
      v16,
      v13,
      a1);
  }
  else
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *>(v17, a2, v13, a1);
    v22 = v13;
    std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *>(a2, a1[1], v15 + 40, a1);
  }
  v20 = 0LL;
  std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::_Change_array(a1, v13, v9, v8);
  std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::_Reallocation_guard::~_Reallocation_guard(&v19);
  return v15;
}
