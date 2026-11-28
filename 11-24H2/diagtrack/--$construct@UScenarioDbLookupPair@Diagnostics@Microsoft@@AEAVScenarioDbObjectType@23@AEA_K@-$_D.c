/*
 * XREFs of ??$construct@UScenarioDbLookupPair@Diagnostics@Microsoft@@AEAVScenarioDbObjectType@23@AEA_K@?$_Default_allocator_traits@V?$allocator@U?$_List_node@UScenarioDbLookupPair@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@UScenarioDbLookupPair@Diagnostics@Microsoft@@PEAX@std@@@1@QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@AEAVScenarioDbObjectType@45@AEA_K@Z @ 0x180189644
 * Callers:
 *     ??$emplace@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@Z @ 0x1800AA25C (--$emplace@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@-$_Hash@V-$_Uset_traits@UScenar.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioDbLookupPair,void *>>>::construct<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioDbObjectType &,unsigned __int64 &>(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        __int64 *a4)
{
  __int64 result; // rax

  *(_WORD *)a2 = *a3;
  result = *a4;
  *(_QWORD *)(a2 + 8) = *a4;
  return result;
}
