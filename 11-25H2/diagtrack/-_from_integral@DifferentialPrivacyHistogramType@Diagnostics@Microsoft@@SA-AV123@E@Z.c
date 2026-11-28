/*
 * XREFs of ?_from_integral@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1802BAC34
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800ED4C8 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ??$DeserializeEnum@VDifferentialPrivacyHistogramType@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAVDifferentialPrivacyHistogramType@12@@Z @ 0x1802B8008 (--$DeserializeEnum@VDifferentialPrivacyHistogramType@Diagnostics@Microsoft@@@ScenarioObjectCache.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802DCFCC (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     ?_from_value_loop@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802BACBC (-_from_value_loop@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CA-AU-$optional@_K@bet.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_from_integral(__int64 a1, __int64 a2)
{
  _BYTE *v2; // r9
  __m128i v3; // xmm1
  _BYTE v5[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE pExceptionObject[40]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v7; // [rsp+70h] [rbp+18h]

  v3 = *(__m128i *)Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_from_value_loop(v5, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    LOBYTE(v7) = 1;
    HIBYTE(v7) = byte_1803DADB4[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v7 = 0;
  }
  if ( !(_BYTE)v7 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "DifferentialPrivacyHistogramType::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  *v2 = HIBYTE(v7);
  return v2;
}
