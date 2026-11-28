/*
 * XREFs of ?AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScriptData@234@VActionDestination@34@@Z @ 0x1802BC570
 * Callers:
 *     _Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Diff_::_2_::_lambda_1_::operator()_std::vector_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_std::allocator_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData____std::vector_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_std::allocator_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData____Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection_ @ 0x1802BB134 (_Microsoft--Diagnostics--DTraceManager--DTraceRequestCollection--Diff_--_2_--_lambda_1_--operato.c)
 *     ?AddScript@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VActionDestination@23@V?$span@$$CBUTargetingRule@Diagnostics@Microsoft@@$0?0@gsl@@UScenarioDbLookupPair@23@@Z @ 0x1802BC3AC (-AddScript@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VActionDestination@23@V-$span@$$.c)
 *     ?ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z @ 0x1802BDD14 (-ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU2345@AEBU2345@@Z @ 0x1802BB8C8 (--$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@-$vector@USc.c)
 *     ??0ScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1802BBFEC (--0ScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 */

Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *__fastcall Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::AddScriptData(
        __int64 *a1,
        const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *a2,
        char a3)
{
  Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *result; // rax

  if ( (a3 & 0xFD) == 0 )
  {
    if ( a1[1] == a1[2] )
    {
      result = std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::_Emplace_reallocate<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData const &>(
                 a1,
                 a1[1],
                 a2);
    }
    else
    {
      result = Microsoft::Diagnostics::DTraceManager::ScenarioScriptData::ScenarioScriptData(
                 (Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)a1[1],
                 a2);
      a1[1] += 56LL;
    }
  }
  if ( (unsigned __int8)(a3 - 1) <= 1u )
  {
    if ( a1[4] == a1[5] )
    {
      return std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::_Emplace_reallocate<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData const &>(
               a1 + 3,
               a1[4],
               a2);
    }
    else
    {
      result = Microsoft::Diagnostics::DTraceManager::ScenarioScriptData::ScenarioScriptData(
                 (Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)a1[4],
                 a2);
      a1[4] += 56LL;
    }
  }
  return result;
}
