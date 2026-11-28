/*
 * XREFs of ?AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScriptData@234@VActionDestination@34@@Z @ 0x18027CF28
 * Callers:
 *     _Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Diff_::_2_::_lambda_1_::operator()_std::vector_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_std::allocator_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData____std::vector_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_std::allocator_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData____Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection_ @ 0x18027B9F0 (_Microsoft--Diagnostics--DTraceManager--DTraceRequestCollection--Diff_--_2_--_lambda_1_--operato.c)
 *     ?AddScript@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VActionDestination@23@V?$span@$$CBUTargetingRule@Diagnostics@Microsoft@@$0?0@gsl@@UScenarioDbLookupPair@23@@Z @ 0x18027CD30 (-AddScript@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VActionDestination@23@V-$span@$$.c)
 *     ?ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z @ 0x18027E8D0 (-ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU2345@AEBU2345@@Z @ 0x18027C16C (--$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@-$vector@USc.c)
 *     ??$construct@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEBU1234@@?$_Default_allocator_traits@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@1@QEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEBU3456@@Z @ 0x18027C8D4 (--$construct@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEBU1234@@-$_Default_alloc.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::AddScriptData(
        __int64 *a1,
        const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *a2,
        char a3)
{
  Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v6; // rdx
  __int64 result; // rax
  Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v8; // rdx
  __int64 *v9; // rcx

  if ( (a3 & 0xFD) == 0 )
  {
    v6 = (Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)a1[1];
    if ( v6 == (Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)a1[2] )
    {
      result = std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::_Emplace_reallocate<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData const &>(
                 a1,
                 (__int64)v6,
                 (__int64)a2);
    }
    else
    {
      result = std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>>::construct<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData,Microsoft::Diagnostics::DTraceManager::ScenarioScriptData const &>(
                 (__int64)a1,
                 v6,
                 a2);
      a1[1] += 56LL;
    }
  }
  if ( (unsigned __int8)(a3 - 1) <= 1u )
  {
    v8 = (Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)a1[4];
    v9 = a1 + 3;
    if ( v8 == (Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)a1[5] )
    {
      return std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::_Emplace_reallocate<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData const &>(
               v9,
               (__int64)v8,
               (__int64)a2);
    }
    else
    {
      result = std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>>::construct<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData,Microsoft::Diagnostics::DTraceManager::ScenarioScriptData const &>(
                 (__int64)v9,
                 v8,
                 a2);
      a1[4] += 56LL;
    }
  }
  return result;
}
