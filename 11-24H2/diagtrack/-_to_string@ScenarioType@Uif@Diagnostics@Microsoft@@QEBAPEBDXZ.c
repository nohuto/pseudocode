/*
 * XREFs of ?_to_string@ScenarioType@Uif@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802615D4
 * Callers:
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180167578 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     ?initialize@ScenarioType@Uif@Diagnostics@Microsoft@@CAHXZ @ 0x180198E5C (-initialize@ScenarioType@Uif@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@ScenarioType@Uif@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@J_K@Z @ 0x180261568 (-_from_value_loop@ScenarioType@Uif@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@J_K@Z.c)
 */

const char *__fastcall Microsoft::Diagnostics::Uif::ScenarioType::_to_string(
        Microsoft::Diagnostics::Uif::ScenarioType *this)
{
  unsigned int v1; // ebx
  __m128i v2; // xmm1
  __m128i v4; // [rsp+20h] [rbp-28h]
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_DWORD *)this;
  Microsoft::Diagnostics::Uif::ScenarioType::initialize();
  v2 = *(__m128i *)Microsoft::Diagnostics::Uif::ScenarioType::_from_value_loop(&v5, v1, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v2) )
  {
    v4.m128i_i8[0] = 1;
    v4.m128i_i64[1] = (__int64)(&`Microsoft::Diagnostics::Uif::better_enums::_data_ScenarioType::_name_array'::`2'::value)[_mm_srli_si128(v2, 8).m128i_u64[0]];
  }
  else
  {
    v4.m128i_i64[1] = 0LL;
    v4.m128i_i8[0] = 0;
  }
  return (const char *)(_mm_srli_si128(v4, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v4) != 0));
}
