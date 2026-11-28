/*
 * XREFs of ??$_Uninitialized_move@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@@Z @ 0x1801D58F4
 * Callers:
 *     ??$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1801D5248 (--$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@-$vector@UUploadWorkDefinit.c)
 *     ??$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180275DE4 (--$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@-$vector@UScenarioPathTuple@Di.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x1800781B4 (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 *     ??$construct@UUploadWorkDefinition@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@1@QEAUUploadWorkDefinition@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1801D5A78 (--$construct@UUploadWorkDefinition@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$a.c)
 */

__int64 __fastcall std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioPathTuple *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>::construct<Microsoft::Diagnostics::UploadWorkDefinition,Microsoft::Diagnostics::UploadWorkDefinition>(
        a1,
        a3,
        v4);
      a3 += 40LL;
      v4 = v5 + 40;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(a3, a3);
  return a3;
}
