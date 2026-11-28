/*
 * XREFs of ??$construct@UDifferentialPrivacyField@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@1@QEAUDifferentialPrivacyField@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1802B8A38
 * Callers:
 *     ??$_Emplace_reallocate@UDifferentialPrivacyField@Diagnostics@Microsoft@@@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802B8568 (--$_Emplace_reallocate@UDifferentialPrivacyField@Diagnostics@Microsoft@@@-$vector@UDifferentialP.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::DifferentialPrivacyField>>::construct<Microsoft::Diagnostics::DifferentialPrivacyField,Microsoft::Diagnostics::DifferentialPrivacyField>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  *(_OWORD *)a2 = *(_OWORD *)a3;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a3 + 16);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a3 + 32);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a3 + 48);
}
