/*
 * XREFs of ?_to_string@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802737CC
 * Callers:
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x18019F3EC (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 * Callees:
 *     ?initialize@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CAHXZ @ 0x1801F02B4 (-initialize@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x18027375C (-_from_value_loop@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CA-AU-$optional@_K@better.c)
 */

char *__fastcall Microsoft::Diagnostics::SetAllowedToProcessDataReason::_to_string(
        Microsoft::Diagnostics::SetAllowedToProcessDataReason *this)
{
  unsigned __int16 v1; // bx
  __m128i *v2; // rax
  __int64 v3; // rcx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_WORD *)this;
  Microsoft::Diagnostics::SetAllowedToProcessDataReason::initialize();
  v2 = (__m128i *)Microsoft::Diagnostics::SetAllowedToProcessDataReason::_from_value_loop(&v5, v1, 0LL);
  v3 = 0LL;
  if ( (unsigned __int8)_mm_cvtsi128_si32(*v2) )
    return (&`Microsoft::Diagnostics::better_enums::_data_SetAllowedToProcessDataReason::_name_array'::`2'::value)[_mm_srli_si128(*v2, 8).m128i_u64[0]];
  return (char *)v3;
}
