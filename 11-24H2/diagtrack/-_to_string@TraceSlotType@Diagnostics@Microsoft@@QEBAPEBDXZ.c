/*
 * XREFs of ?_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802A9740
 * Callers:
 *     ?SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z @ 0x1802A7FCC (-SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z.c)
 *     ?StartAgentTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802A87D4 (-StartAgentTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?StopAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEBUTraceIdMessage@23@@Z @ 0x1802A8C78 (-StopAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEBUTraceIdMessage@23@@Z.c)
 *     ?StopInactiveAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x1802A8D94 (-StopInactiveAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEBUTrace.c)
 * Callees:
 *     ?initialize@TraceSlotType@Diagnostics@Microsoft@@CAHXZ @ 0x180198A94 (-initialize@TraceSlotType@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@TraceSlotType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180236E90 (-_from_value_loop@TraceSlotType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 */

const char *__fastcall Microsoft::Diagnostics::TraceSlotType::_to_string(Microsoft::Diagnostics::TraceSlotType *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __int64 v3; // r9
  __m128i v4; // xmm1
  __m128i v6; // [rsp+20h] [rbp-28h]
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::TraceSlotType::initialize();
  LOBYTE(v2) = v1;
  v4 = *(__m128i *)Microsoft::Diagnostics::TraceSlotType::_from_value_loop(&v7, v2, 0LL, v3);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v4) )
  {
    v6.m128i_i8[0] = 1;
    v6.m128i_i64[1] = (__int64)(&`Microsoft::Diagnostics::better_enums::_data_TraceSlotType::_name_array'::`2'::value)[_mm_srli_si128(v4, 8).m128i_u64[0]];
  }
  else
  {
    v6.m128i_i64[1] = 0LL;
    v6.m128i_i8[0] = 0;
  }
  return (const char *)(_mm_srli_si128(v6, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v6) != 0));
}
