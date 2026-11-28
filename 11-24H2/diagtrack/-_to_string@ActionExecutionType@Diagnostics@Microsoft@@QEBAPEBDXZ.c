/*
 * XREFs of ?_to_string@ActionExecutionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18014BD34
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800673F0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800B4A74 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     ?initialize@ActionExecutionType@Diagnostics@Microsoft@@CAHXZ @ 0x18014BDB4 (-initialize@ActionExecutionType@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@ActionExecutionType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18014BDF8 (-_from_value_loop@ActionExecutionType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_.c)
 */

const char *__fastcall Microsoft::Diagnostics::ActionExecutionType::_to_string(
        Microsoft::Diagnostics::ActionExecutionType *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __m128i v3; // xmm1
  __m128i v5; // [rsp+20h] [rbp-28h]
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::ActionExecutionType::initialize();
  LOBYTE(v2) = v1;
  v3 = *(__m128i *)Microsoft::Diagnostics::ActionExecutionType::_from_value_loop(v6, v2, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    v5.m128i_i8[0] = 1;
    v5.m128i_i64[1] = (__int64)(&`Microsoft::Diagnostics::better_enums::_data_ActionExecutionType::_name_array'::`2'::value)[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v5.m128i_i64[1] = 0LL;
    v5.m128i_i8[0] = 0;
  }
  return (const char *)(_mm_srli_si128(v5, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v5) != 0));
}
