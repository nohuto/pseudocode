/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@UDifferentialPrivacyField@Diagnostics@Microsoft@@@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAAEAUDifferentialPrivacyField@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x18018F63C
 * Callers:
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005F210 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800ED4E8 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ??$_Construct_in_place@UDifferentialPrivacyField@Diagnostics@Microsoft@@U123@@std@@YAXAEAUDifferentialPrivacyField@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x18018F664 (--$_Construct_in_place@UDifferentialPrivacyField@Diagnostics@Microsoft@@U123@@std@@YAXAEAUDiffer.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Emplace_back_with_unused_capacity<Microsoft::Diagnostics::DifferentialPrivacyField>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  std::_Construct_in_place<Microsoft::Diagnostics::DifferentialPrivacyField,Microsoft::Diagnostics::DifferentialPrivacyField>(
    *(_QWORD *)(a1 + 8),
    a2,
    a1);
  result = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(v2 + 8) = result + 56;
  return result;
}
