/*
 * XREFs of ??$construct@UTargetingRule@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@1@QEAUTargetingRule@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x18027C940
 * Callers:
 *     ??$_Emplace_reallocate@UTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTargetingRule@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18027C2F4 (--$_Emplace_reallocate@UTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Diagnostic.c)
 *     ??$_Uninitialized_move@PEAUTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x18027C7E4 (--$_Uninitialized_move@PEAUTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diag.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::TargetingRule>>::construct<Microsoft::Diagnostics::TargetingRule,Microsoft::Diagnostics::TargetingRule>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_BYTE *)a2 = *(_BYTE *)a3;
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
