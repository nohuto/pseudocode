/*
 * XREFs of ?_to_string@ActionDestination@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180289D6C
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x18009351C (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 * Callees:
 *     ?_from_value_loop@ActionDestination@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180029484 (-_from_value_loop@ActionDestination@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@.c)
 *     better_enums::_map_index_char_const___char_const____0 @ 0x180151E9C (better_enums--_map_index_char_const___char_const____0.c)
 *     ?initialize@ActionDestination@Diagnostics@Microsoft@@CAHXZ @ 0x180198CB8 (-initialize@ActionDestination@Diagnostics@Microsoft@@CAHXZ.c)
 */

const char *__fastcall Microsoft::Diagnostics::ActionDestination::_to_string(
        Microsoft::Diagnostics::ActionDestination *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __int64 v3; // r9
  __m128i *v4; // rax
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::ActionDestination::initialize();
  LOBYTE(v2) = v1;
  v6 = *Microsoft::Diagnostics::ActionDestination::_from_value_loop(&v7, v2, 0LL, v3);
  v4 = (__m128i *)better_enums::_map_index_char_const___char_const____0(
                    &v8,
                    (__int64)&`Microsoft::Diagnostics::better_enums::_data_ActionDestination::_name_array'::`2'::value,
                    (__int64)&v6);
  return (const char *)(_mm_srli_si128(*v4, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(*v4) != 0));
}
