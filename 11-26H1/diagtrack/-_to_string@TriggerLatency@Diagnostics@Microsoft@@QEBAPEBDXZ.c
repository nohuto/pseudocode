/*
 * XREFs of ?_to_string@TriggerLatency@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180081B2C
 * Callers:
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$0L@@std@@3@Z @ 0x1801D975C (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 * Callees:
 *     ?_from_value_loop@TriggerLatency@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180080D94 (-_from_value_loop@TriggerLatency@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ?initialize@TriggerLatency@Diagnostics@Microsoft@@CAHXZ @ 0x180081B7C (-initialize@TriggerLatency@Diagnostics@Microsoft@@CAHXZ.c)
 */

char *__fastcall Microsoft::Diagnostics::TriggerLatency::_to_string(Microsoft::Diagnostics::TriggerLatency *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __int64 v3; // r9
  __m128i *v4; // rax
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::TriggerLatency::initialize();
  LOBYTE(v2) = v1;
  v4 = (__m128i *)Microsoft::Diagnostics::TriggerLatency::_from_value_loop(&v7, v2, 0LL, v3);
  v5 = 0LL;
  if ( (unsigned __int8)_mm_cvtsi128_si32(*v4) )
    return (&`Microsoft::Diagnostics::better_enums::_data_TriggerLatency::_name_array'::`2'::value)[_mm_srli_si128(*v4, 8).m128i_u64[0]];
  return (char *)v5;
}
