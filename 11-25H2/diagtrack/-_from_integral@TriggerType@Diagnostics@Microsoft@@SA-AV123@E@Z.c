/*
 * XREFs of ?_from_integral@TriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18008B2A8
 * Callers:
 *     ?ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x180064DC8 (-ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VITriggerInst@.c)
 *     ??$DeserializeEnum@VTriggerType@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAVTriggerType@12@@Z @ 0x18012DB40 (--$DeserializeEnum@VTriggerType@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsof.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1802D48D4 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18008B330 (-_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::TriggerType::_from_integral(__int64 a1, __int64 a2)
{
  _BYTE *v2; // r9
  __m128i v3; // xmm1
  _BYTE v5[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE pExceptionObject[40]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v7; // [rsp+70h] [rbp+18h]

  v3 = *(__m128i *)Microsoft::Diagnostics::TriggerType::_from_value_loop(v5, a2, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    LOBYTE(v7) = 1;
    HIBYTE(v7) = byte_1803B44DC[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v7 = 0;
  }
  if ( !(_BYTE)v7 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "TriggerType::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  *v2 = HIBYTE(v7);
  return v2;
}
