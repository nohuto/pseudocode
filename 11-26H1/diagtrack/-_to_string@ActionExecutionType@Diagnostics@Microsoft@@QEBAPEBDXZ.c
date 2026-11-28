/*
 * XREFs of ?_to_string@ActionExecutionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180052B04
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800F4CEC (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     ?_from_value_loop@ActionExecutionType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180192CBC (-_from_value_loop@ActionExecutionType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_.c)
 *     ?initialize@ActionExecutionType@Diagnostics@Microsoft@@CAHXZ @ 0x18019D394 (-initialize@ActionExecutionType@Diagnostics@Microsoft@@CAHXZ.c)
 */

char *__fastcall Microsoft::Diagnostics::ActionExecutionType::_to_string(
        Microsoft::Diagnostics::ActionExecutionType *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __m128i *v3; // rax
  __int64 v4; // rcx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::ActionExecutionType::initialize();
  LOBYTE(v2) = v1;
  v3 = (__m128i *)Microsoft::Diagnostics::ActionExecutionType::_from_value_loop(v6, v2, 0LL);
  v4 = 0LL;
  if ( (unsigned __int8)_mm_cvtsi128_si32(*v3) )
    return (&`Microsoft::Diagnostics::better_enums::_data_ActionExecutionType::_name_array'::`2'::value)[_mm_srli_si128(*v3, 8).m128i_u64[0]];
  return (char *)v4;
}
