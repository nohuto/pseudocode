/*
 * XREFs of ?_from_integral@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1802E7A0C
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012BA38 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ??$DeserializeEnum@VDifferentialPrivacyHistogramType@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAVDifferentialPrivacyHistogramType@12@@Z @ 0x1802E5E3C (--$DeserializeEnum@VDifferentialPrivacyHistogramType@Diagnostics@Microsoft@@@ScenarioObjectCache.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802FD03C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     ?_from_value_loop@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802E7A94 (-_from_value_loop@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CA-AU-$optional@_K@bet.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_from_integral(__int64 a1, __int64 a2)
{
  _BYTE *v2; // r9
  __m128i v3; // xmm1
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v6; // [rsp+60h] [rbp+18h]

  v3 = *(__m128i *)Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_from_value_loop(
                     pExceptionObject,
                     a2,
                     0LL,
                     a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    LOBYTE(v6) = 1;
    HIBYTE(v6) = byte_1803EAC04[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v6 = 0;
  }
  if ( !(_BYTE)v6 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "DifferentialPrivacyHistogramType::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  *v2 = HIBYTE(v6);
  return v2;
}
