/*
 * XREFs of ?_to_string@ScenarioType@Uif@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802A2B88
 * Callers:
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1802A1CF0 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     ?initialize@ScenarioType@Uif@Diagnostics@Microsoft@@CAHXZ @ 0x1801F0270 (-initialize@ScenarioType@Uif@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@ScenarioType@Uif@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@J_K@Z @ 0x1802A2B18 (-_from_value_loop@ScenarioType@Uif@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@J_K@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::Uif::ScenarioType::_to_string(Microsoft::Diagnostics::Uif::ScenarioType *this)
{
  unsigned int v1; // ebx
  __m128i *v2; // rax
  __int64 v3; // rcx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_DWORD *)this;
  Microsoft::Diagnostics::Uif::ScenarioType::initialize();
  v2 = (__m128i *)Microsoft::Diagnostics::Uif::ScenarioType::_from_value_loop(&v5, v1, 0LL);
  v3 = 0LL;
  if ( (unsigned __int8)_mm_cvtsi128_si32(*v2) )
    return (&`Microsoft::Diagnostics::Uif::better_enums::_data_ScenarioType::_name_array'::`2'::value)[_mm_srli_si128(*v2, 8).m128i_u64[0]];
  return (char *)v3;
}
