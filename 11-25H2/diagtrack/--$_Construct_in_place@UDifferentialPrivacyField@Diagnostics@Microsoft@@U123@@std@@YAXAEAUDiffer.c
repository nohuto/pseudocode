/*
 * XREFs of ??$_Construct_in_place@UDifferentialPrivacyField@Diagnostics@Microsoft@@U123@@std@@YAXAEAUDifferentialPrivacyField@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x18018F504
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@UDifferentialPrivacyField@Diagnostics@Microsoft@@@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAAEAUDifferentialPrivacyField@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x18018F4DC (--$_Emplace_back_with_unused_capacity@UDifferentialPrivacyField@Diagnostics@Microsoft@@@-$vector.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Construct_in_place<Microsoft::Diagnostics::DifferentialPrivacyField,Microsoft::Diagnostics::DifferentialPrivacyField>(
        __int64 a1,
        __int64 a2)
{
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
}
