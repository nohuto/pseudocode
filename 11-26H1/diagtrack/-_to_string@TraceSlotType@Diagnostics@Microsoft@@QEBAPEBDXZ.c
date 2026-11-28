/*
 * XREFs of ?_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802DB5F0
 * Callers:
 *     ?SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z @ 0x1802DA258 (-SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z.c)
 *     ?StartAgentTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802DAA34 (-StartAgentTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?StopAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEBUTraceIdMessage@23@@Z @ 0x1802DAEDC (-StopAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEBUTraceIdMessage@23@@Z.c)
 *     ?StopInactiveAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x1802DAFF8 (-StopInactiveAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEBUTrace.c)
 * Callees:
 *     ?initialize@TraceSlotType@Diagnostics@Microsoft@@CAHXZ @ 0x1801F000C (-initialize@TraceSlotType@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@TraceSlotType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18027B008 (-_from_value_loop@TraceSlotType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::TraceSlotType::_to_string(Microsoft::Diagnostics::TraceSlotType *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __int64 v3; // r9
  __m128i *v4; // rax
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::TraceSlotType::initialize();
  LOBYTE(v2) = v1;
  v4 = (__m128i *)Microsoft::Diagnostics::TraceSlotType::_from_value_loop(&v7, v2, 0LL, v3);
  v5 = 0LL;
  if ( (unsigned __int8)_mm_cvtsi128_si32(*v4) )
    return (&`Microsoft::Diagnostics::better_enums::_data_TraceSlotType::_name_array'::`2'::value)[_mm_srli_si128(
                                                                                                     *v4,
                                                                                                     8).m128i_u64[0]];
  return (char *)v5;
}
