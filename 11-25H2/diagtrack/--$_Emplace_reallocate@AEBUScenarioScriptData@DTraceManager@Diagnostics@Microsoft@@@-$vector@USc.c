/*
 * XREFs of ??$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU2345@AEBU2345@@Z @ 0x18027A58C
 * Callers:
 *     ?AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScriptData@234@VActionDestination@34@@Z @ 0x18027B348 (-AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScr.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801E89E4 (--$_Destroy_range@V-$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@s.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@0@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@0@AEA_K@Z @ 0x18027A2A0 (--$_Allocate_at_least_helper@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_ea_18027A2A0.c)
 *     ??$_Uninitialized_move@PEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x18027ABC0 (--$_Uninitialized_move@PEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@.c)
 *     ??$construct@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEBU1234@@?$_Default_allocator_traits@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@1@QEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEBU3456@@Z @ 0x18027ACF4 (--$construct@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEBU1234@@-$_Default_alloc.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::_Emplace_reallocate<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // r12
  __int64 v7; // rsi
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  char *v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rdx
  char *v15; // r8
  __int64 v16; // rcx
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+78h] [rbp+10h]
  __int64 v20; // [rsp+80h] [rbp+18h]
  __int64 v21; // [rsp+88h] [rbp+20h]

  v20 = a3;
  v5 = (a2 - *a1) / 56;
  v6 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 3);
  v7 = 0x492492492492492LL;
  if ( v6 == 0x492492492492492LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x492492492492492LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v19 = v7;
  v18 = v7;
  v12 = (char *)std::_Allocate_at_least_helper<std::allocator<std::pair<std::wstring,std::vector<std::wstring>>>>(
                  v9,
                  (unsigned __int64 *)&v18);
  v13 = (__int64)&v12[56 * v5];
  v21 = v13 + 56;
  v18 = v13 + 56;
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>>::construct<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData,Microsoft::Diagnostics::DTraceManager::ScenarioScriptData const &>(
      v11,
      v13,
      v20);
    v18 = v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *>(v16, a2, v12);
      v18 = (__int64)v12;
      v15 = (char *)(v13 + 56);
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *>(v16, v14, v15);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>>(v18, v21);
    std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)(56 * v19));
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3)));
  }
  *a1 = (__int64)v12;
  a1[1] = (__int64)&v12[56 * v8];
  a1[2] = (__int64)&v12[56 * v7];
  return v13;
}
