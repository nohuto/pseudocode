/*
 * XREFs of ?_to_string@ActionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1800D4D48
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1800D5094 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1802C1EB0 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ?_from_value_loop@ActionType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180081A28 (-_from_value_loop@ActionType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 *     ?initialize@ActionType@Diagnostics@Microsoft@@CAHXZ @ 0x1801A383C (-initialize@ActionType@Diagnostics@Microsoft@@CAHXZ.c)
 */

char *__fastcall Microsoft::Diagnostics::ActionType::_to_string(Microsoft::Diagnostics::ActionType *this)
{
  unsigned __int16 v1; // bx
  __int64 v2; // r9
  __m128i *v3; // rax
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_WORD *)this;
  Microsoft::Diagnostics::ActionType::initialize();
  v3 = (__m128i *)Microsoft::Diagnostics::ActionType::_from_value_loop(&v6, v1, 0LL, v2);
  v4 = 0LL;
  if ( (unsigned __int8)_mm_cvtsi128_si32(*v3) )
    return (&`Microsoft::Diagnostics::better_enums::_data_ActionType::_name_array'::`2'::value)[_mm_srli_si128(*v3, 8).m128i_u64[0]];
  return (char *)v4;
}
