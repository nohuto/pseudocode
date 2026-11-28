/*
 * XREFs of ?_to_string@TriggerPersistence@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801248E0
 * Callers:
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$0L@@std@@3@Z @ 0x180212B04 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 * Callees:
 *     ?_from_value_loop@TriggerPersistence@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1801249E8 (-_from_value_loop@TriggerPersistence@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K.c)
 *     ?initialize@TriggerPersistence@Diagnostics@Microsoft@@CAHXZ @ 0x180124A54 (-initialize@TriggerPersistence@Diagnostics@Microsoft@@CAHXZ.c)
 */

const char *__fastcall Microsoft::Diagnostics::TriggerPersistence::_to_string(
        Microsoft::Diagnostics::TriggerPersistence *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __m128i v3; // xmm1
  __m128i v5; // [rsp+20h] [rbp-28h]
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::TriggerPersistence::initialize();
  LOBYTE(v2) = v1;
  v3 = *(__m128i *)Microsoft::Diagnostics::TriggerPersistence::_from_value_loop(v6, v2, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    v5.m128i_i8[0] = 1;
    v5.m128i_i64[1] = (__int64)(&`Microsoft::Diagnostics::better_enums::_data_TriggerPersistence::_name_array'::`2'::value)[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v5.m128i_i64[1] = 0LL;
    v5.m128i_i8[0] = 0;
  }
  return (const char *)(_mm_srli_si128(v5, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v5) != 0));
}
