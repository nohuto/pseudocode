/*
 * XREFs of ?TelemetryCategoryWideStringToUInt64@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x180180188
 * Callers:
 *     ?ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180296B50 (-ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenario.c)
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1802C41A0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::Utils::String::TelemetryCategoryWideStringToUInt64(__m128i *a1, __int64 *a2)
{
  unsigned __int64 v4; // xmm0_8
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned __int64 v7; // xmm0_8
  __int64 v8; // r8
  unsigned __int64 v9; // xmm0_8
  __int64 v10; // r8

  v4 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v5 = 12LL;
  if ( v4 <= 0xC )
    v5 = v4;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"criticaldata", v5) && (_DWORD)v4 == 12 )
  {
    v6 = 0x800000000000LL;
LABEL_16:
    *a2 = v6;
    return 1;
  }
  v7 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v8 = 8LL;
  if ( v7 <= 8 )
    v8 = v7;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"measures", v8) && (_DWORD)v7 == 8 )
  {
    v6 = 0x400000000000LL;
    goto LABEL_16;
  }
  v9 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v10 = 9LL;
  if ( v9 <= 9 )
    v10 = v9;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"telemetry", v10) && (_DWORD)v9 == 9 )
  {
    v6 = 0x200000000000LL;
    goto LABEL_16;
  }
  return 0;
}
