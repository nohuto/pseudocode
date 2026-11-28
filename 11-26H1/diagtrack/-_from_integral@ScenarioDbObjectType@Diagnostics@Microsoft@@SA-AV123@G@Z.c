/*
 * XREFs of ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x1800A7974
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A19D0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x180277AD0 (-FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VAgentTr.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802B77F0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802D9EC8 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 * Callees:
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x1800A7A38 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 *     _o___std_exception_copy_0 @ 0x1801FF796 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

__int16 *__fastcall Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral(__int64 a1, __int64 a2)
{
  __int16 *v2; // r9
  __m128i v3; // xmm1
  const char *v5; // [rsp+20h] [rbp-30h] BYREF
  char v6; // [rsp+28h] [rbp-28h]
  int v7; // [rsp+29h] [rbp-27h]
  __int16 v8; // [rsp+2Dh] [rbp-23h]
  char v9; // [rsp+2Fh] [rbp-21h]
  void **pExceptionObject; // [rsp+30h] [rbp-20h] BYREF
  __int128 v11; // [rsp+38h] [rbp-18h] BYREF
  char v12; // [rsp+70h] [rbp+20h]
  __int16 v13; // [rsp+72h] [rbp+22h]

  v3 = *(__m128i *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(&v5, a2, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    v12 = 1;
    v13 = word_1803BDE30[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v12 = 0;
    v13 = 0;
  }
  if ( !v12 )
  {
    v6 = 1;
    pExceptionObject = &std::exception::`vftable';
    v5 = "ScenarioDbObjectType::_from_integral: invalid argument";
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v11 = 0LL;
    o___std_exception_copy_0(&v5, &v11);
    pExceptionObject = &std::logic_error::`vftable';
    throw (std::runtime_error *)&pExceptionObject;
  }
  *v2 = v13;
  return v2;
}
