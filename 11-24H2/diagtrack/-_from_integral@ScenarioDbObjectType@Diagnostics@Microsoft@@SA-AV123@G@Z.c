/*
 * XREFs of ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x18005E1AC
 * Callers:
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x18005D8FC (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C39F0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x18023373C (-FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VAgentTr.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x180280CF0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802A7C3C (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 * Callees:
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18005E270 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 *     _o___std_exception_copy_0 @ 0x18019B306 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral(__int64 a1, __int64 a2)
{
  _WORD *v2; // r9
  __m128i v3; // xmm1
  const char *v5; // [rsp+20h] [rbp-40h] BYREF
  char v6; // [rsp+28h] [rbp-38h]
  int v7; // [rsp+29h] [rbp-37h]
  __int16 v8; // [rsp+2Dh] [rbp-33h]
  char v9; // [rsp+2Fh] [rbp-31h]
  _BYTE v10[16]; // [rsp+30h] [rbp-30h] BYREF
  void **pExceptionObject; // [rsp+40h] [rbp-20h] BYREF
  __int128 v12; // [rsp+48h] [rbp-18h] BYREF
  char v13; // [rsp+80h] [rbp+20h]
  __int16 v14; // [rsp+82h] [rbp+22h]

  v3 = *(__m128i *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(v10, a2, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    v13 = 1;
    v14 = word_1803ACDE0[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v13 = 0;
    v14 = 0;
  }
  if ( !v13 )
  {
    v6 = 1;
    pExceptionObject = &std::exception::`vftable';
    v5 = "ScenarioDbObjectType::_from_integral: invalid argument";
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v12 = 0LL;
    o___std_exception_copy_0(&v5, &v12);
    pExceptionObject = &std::logic_error::`vftable';
    throw (std::runtime_error *)&pExceptionObject;
  }
  *v2 = v14;
  return v2;
}
