/*
 * XREFs of ?_to_string@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18022B87C
 * Callers:
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x18022B474 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 * Callees:
 *     ?initialize@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CAHXZ @ 0x180198EA0 (-initialize@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x18022B80C (-_from_value_loop@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CA-AU-$optional@_K@better.c)
 */

const char *__fastcall Microsoft::Diagnostics::SetAllowedToProcessDataReason::_to_string(
        Microsoft::Diagnostics::SetAllowedToProcessDataReason *this)
{
  unsigned __int16 v1; // bx
  __m128i v2; // xmm1
  __m128i v4; // [rsp+20h] [rbp-28h]
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_WORD *)this;
  Microsoft::Diagnostics::SetAllowedToProcessDataReason::initialize();
  v2 = *(__m128i *)Microsoft::Diagnostics::SetAllowedToProcessDataReason::_from_value_loop(&v5, v1, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v2) )
  {
    v4.m128i_i8[0] = 1;
    v4.m128i_i64[1] = (__int64)(&`Microsoft::Diagnostics::better_enums::_data_SetAllowedToProcessDataReason::_name_array'::`2'::value)[_mm_srli_si128(v2, 8).m128i_u64[0]];
  }
  else
  {
    v4.m128i_i64[1] = 0LL;
    v4.m128i_i8[0] = 0;
  }
  return (const char *)(_mm_srli_si128(v4, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v4) != 0));
}
