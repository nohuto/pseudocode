/*
 * XREFs of ??$_Destroy_range@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801E89E4
 * Callers:
 *     ?_Tidy@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801F83B0 (-_Tidy@-$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@UScenarioS.c)
 *     ??$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU2345@AEBU2345@@Z @ 0x18027A58C (--$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@-$vector@USc.c)
 *     ??$_Uninitialized_move@PEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x18027ABC0 (--$_Uninitialized_move@PEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@.c)
 *     ?clear@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18027D7E8 (-clear@-$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@UScenarioS.c)
 *     _std::vector_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_std::allocator_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData___::_Emplace_reallocate_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_const_&__::_1_::catch$0 @ 0x18037029C (_std--vector_Microsoft--Diagnostics--DTraceManager--ScenarioScriptData_std--allocator_Microsoft-.c)
 * Callees:
 *     ?_Tidy@?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18019221C (-_Tidy@-$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::vector<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>::_Tidy(v3 + 32);
      v3 += 56LL;
    }
    while ( v3 != a2 );
  }
}
