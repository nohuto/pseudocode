/*
 * XREFs of ??$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU2345@AEBU2345@@Z @ 0x1802BB8C8
 * Callers:
 *     ?AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScriptData@234@VActionDestination@34@@Z @ 0x1802BC570 (-AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScr.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0DI@@std@@YA_K_K@Z @ 0x18016091C (--$_Get_size_of_n@$0DI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802BBE60 (--$_Uninitialized_move@PEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@.c)
 *     ??0ScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1802BBFEC (--0ScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     ??1_Reallocation_guard@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802BC184 (--1_Reallocation_guard@-$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allo.c)
 *     ?_Change_array@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@_K1@Z @ 0x1802BE4FC (-_Change_array@-$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@US.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *__fastcall std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::_Emplace_reallocate<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData const &>(
        __int64 *a1,
        __int64 a2,
        const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *a3)
{
  __int64 v6; // r14
  __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v13; // rdi
  Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v14; // r14
  __int64 v15; // rdx
  Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v16; // r8
  __int64 v17; // rcx
  _QWORD v19[2]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v20; // [rsp+30h] [rbp-48h]
  Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v21; // [rsp+38h] [rbp-40h]
  char *v22; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 56;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 3);
  v8 = 0x492492492492492LL;
  if ( v7 == 0x492492492492492LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v7 + 1;
  v10 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x492492492492492LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<56>(v8);
  v13 = (Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = (Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)((char *)v13 + 56 * v6);
  v19[0] = a1;
  v19[1] = v13;
  v20 = v8;
  v22 = (char *)v14 + 56;
  Microsoft::Diagnostics::DTraceManager::ScenarioScriptData::ScenarioScriptData(v14, a3);
  v21 = v14;
  v15 = a1[1];
  v16 = v13;
  v17 = *a1;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *>(v17, a2, v13);
    v21 = v13;
    v16 = (Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)((char *)v14 + 56);
    v15 = a1[1];
    v17 = a2;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *>(v17, v15, v16);
  std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::_Change_array(
    a1,
    v13,
    v9,
    v8,
    v19[0],
    0LL,
    v20,
    v21,
    v22);
  std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::_Reallocation_guard::~_Reallocation_guard(v19);
  return v14;
}
