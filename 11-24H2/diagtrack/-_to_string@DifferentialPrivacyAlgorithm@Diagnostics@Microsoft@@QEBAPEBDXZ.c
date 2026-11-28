/*
 * XREFs of ?_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801937C8
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800ED4E8 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ?_from_value_loop@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180193848 (-_from_value_loop@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_.c)
 *     ?initialize@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CAHXZ @ 0x1801938B4 (-initialize@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CAHXZ.c)
 */

const char *__fastcall Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_to_string(
        Microsoft::Diagnostics::DifferentialPrivacyAlgorithm *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __m128i v3; // xmm1
  __m128i v5; // [rsp+20h] [rbp-28h]
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::initialize();
  LOBYTE(v2) = v1;
  v3 = *(__m128i *)Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::_from_value_loop(v6, v2, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    v5.m128i_i8[0] = 1;
    v5.m128i_i64[1] = (__int64)(&`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_name_array'::`2'::value)[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v5.m128i_i64[1] = 0LL;
    v5.m128i_i8[0] = 0;
  }
  return (const char *)(_mm_srli_si128(v5, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v5) != 0));
}
