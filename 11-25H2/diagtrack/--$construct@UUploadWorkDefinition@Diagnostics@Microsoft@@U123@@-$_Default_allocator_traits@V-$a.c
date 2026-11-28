/*
 * XREFs of ??$construct@UUploadWorkDefinition@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@1@QEAUUploadWorkDefinition@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1801D52C8
 * Callers:
 *     ??$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1801D4A98 (--$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@-$vector@UUploadWorkDefinit.c)
 *     ??$_Uninitialized_move@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@@Z @ 0x1801D5144 (--$_Uninitialized_move@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTu.c)
 *     ??$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180274204 (--$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@-$vector@UScenarioPathTuple@Di.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>::construct<Microsoft::Diagnostics::UploadWorkDefinition,Microsoft::Diagnostics::UploadWorkDefinition>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_BYTE *)a2 = *(_BYTE *)a3;
  *(_BYTE *)(a2 + 1) = *(_BYTE *)(a3 + 1);
  result = 0LL;
  *(_OWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a3 + 8);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)(a3 + 24);
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 32) = 7LL;
  *(_WORD *)(a3 + 8) = 0;
  return result;
}
