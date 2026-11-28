/*
 * XREFs of ?_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x180174678
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A40B0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802C7FE4 (-ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802D9EC8 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 * Callees:
 *     ?_from_value_loop@AotProbabilityLevel@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180174704 (-_from_value_loop@AotProbabilityLevel@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::AotProbabilityLevel::_from_integral(__int64 a1, __int64 a2)
{
  _WORD *v2; // r9
  __m128i v3; // xmm1
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  char v6; // [rsp+60h] [rbp+18h]
  __int16 v7; // [rsp+62h] [rbp+1Ah]

  v3 = *(__m128i *)Microsoft::Diagnostics::AotProbabilityLevel::_from_value_loop(pExceptionObject, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    v6 = 1;
    v7 = word_1803C7AE8[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  if ( !v6 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "AotProbabilityLevel::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  *v2 = v7;
  return v2;
}
