/*
 * XREFs of ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802F43BC
 * Callers:
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005A104 (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005F140 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger_::_13_::_lambda_1_::operator() @ 0x1802F2818 (_Microsoft--Diagnostics--TriggerAggregator--ProcessNewAggregationKeyForTrigger_--_13_--_lambda_1.c)
 * Callees:
 *     ?_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18016FBA8 (-_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 *     ?initialize@EventAggregationMode@Diagnostics@Microsoft@@CAHXZ @ 0x1801F01A4 (-initialize@EventAggregationMode@Diagnostics@Microsoft@@CAHXZ.c)
 */

char *__fastcall Microsoft::Diagnostics::EventAggregationMode::_to_string(
        Microsoft::Diagnostics::EventAggregationMode *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __m128i *v3; // rax
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::EventAggregationMode::initialize();
  LOBYTE(v2) = v1;
  v3 = (__m128i *)Microsoft::Diagnostics::EventAggregationMode::_from_value_loop(&v6, v2, 0LL);
  v4 = 0LL;
  if ( (unsigned __int8)_mm_cvtsi128_si32(*v3) )
    return (&`Microsoft::Diagnostics::better_enums::_data_EventAggregationMode::_name_array'::`2'::value)[_mm_srli_si128(*v3, 8).m128i_u64[0]];
  return (char *)v4;
}
