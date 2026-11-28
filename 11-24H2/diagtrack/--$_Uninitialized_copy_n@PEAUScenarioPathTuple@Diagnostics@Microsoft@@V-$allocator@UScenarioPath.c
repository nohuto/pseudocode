/*
 * XREFs of ??$_Uninitialized_copy_n@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@_K0AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@@Z @ 0x180276A04
 * Callers:
 *     ??$_Assign_counted_range@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@_K@Z @ 0x18027622C (--$_Assign_counted_range@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@-$vector@UScenarioPathTup.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x1800781B4 (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 *     ??$construct@UScenarioPathTuple@Diagnostics@Microsoft@@AEAU123@@?$_Default_allocator_traits@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@1@QEAUScenarioPathTuple@Diagnostics@Microsoft@@AEAU345@@Z @ 0x180276C8C (--$construct@UScenarioPathTuple@Diagnostics@Microsoft@@AEAU123@@-$_Default_allocator_traits@V-$a.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninitialized_copy_n<Microsoft::Diagnostics::ScenarioPathTuple *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rsi
  __int64 i; // rdi

  v4 = a2;
  for ( i = a1; v4; --v4 )
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>::construct<Microsoft::Diagnostics::ScenarioPathTuple,Microsoft::Diagnostics::ScenarioPathTuple &>(
      a1,
      a3,
      i);
    a3 += 40LL;
    i += 40LL;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(a3, a3);
  return a3;
}
