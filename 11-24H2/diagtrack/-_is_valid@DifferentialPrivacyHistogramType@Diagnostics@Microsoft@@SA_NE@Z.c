/*
 * XREFs of ?_is_valid@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@SA_NE@Z @ 0x1802D89CC
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800ED4E8 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802DE48C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     ?_from_value_loop@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802BC4CC (-_from_value_loop@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CA-AU-$optional@_K@bet.c)
 */

bool __fastcall Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_is_valid(
        char a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  LOBYTE(a2) = a1;
  return *(_BYTE *)Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_from_value_loop(&v5, a2, 0LL, a4);
}
