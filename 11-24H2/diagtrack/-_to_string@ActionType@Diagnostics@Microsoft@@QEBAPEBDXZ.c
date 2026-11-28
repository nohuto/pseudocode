/*
 * XREFs of ?_to_string@ActionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180094C10
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x18009351C (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x180288A08 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028C424 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ?_from_value_loop@ActionType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x1800278B4 (-_from_value_loop@ActionType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 *     ?initialize@ActionType@Diagnostics@Microsoft@@CAHXZ @ 0x180157228 (-initialize@ActionType@Diagnostics@Microsoft@@CAHXZ.c)
 */

const char *__fastcall Microsoft::Diagnostics::ActionType::_to_string(Microsoft::Diagnostics::ActionType *this)
{
  unsigned __int16 v1; // bx
  __int64 v2; // r9
  __m128i v3; // xmm1
  __m128i v5; // [rsp+20h] [rbp-28h]
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_WORD *)this;
  Microsoft::Diagnostics::ActionType::initialize();
  v3 = *(__m128i *)Microsoft::Diagnostics::ActionType::_from_value_loop(&v6, v1, 0LL, v2);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    v5.m128i_i8[0] = 1;
    v5.m128i_i64[1] = (__int64)(&`Microsoft::Diagnostics::better_enums::_data_ActionType::_name_array'::`2'::value)[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v5.m128i_i64[1] = 0LL;
    v5.m128i_i8[0] = 0;
  }
  return (const char *)(_mm_srli_si128(v5, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v5) != 0));
}
