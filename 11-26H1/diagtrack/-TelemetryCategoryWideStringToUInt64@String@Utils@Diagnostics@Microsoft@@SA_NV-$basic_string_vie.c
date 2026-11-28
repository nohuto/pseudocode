/*
 * XREFs of ?TelemetryCategoryWideStringToUInt64@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x18017DD08
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801BB3D0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802D0480 (-ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenario.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::String::TelemetryCategoryWideStringToUInt64(__m128i *a1, __int64 *a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // esi
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // esi
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // esi
  unsigned __int64 v17; // xmm0_8
  unsigned __int64 v18; // r8
  __int64 v19; // rax

  v4 = std::_WChar_traits<wchar_t>::length((__int64)L"criticaldata");
  v6 = v4;
  v7 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v8 = v7;
  if ( v4 < v7 )
    v8 = v4;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], v5, v8) && (_DWORD)v7 == v6 )
  {
    v19 = 0x800000000000LL;
    goto LABEL_15;
  }
  v9 = std::_WChar_traits<wchar_t>::length((__int64)L"measures");
  v11 = v9;
  v12 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v13 = v12;
  if ( v9 < v12 )
    v13 = v9;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], v10, v13) && (_DWORD)v12 == v11 )
  {
    v19 = 0x400000000000LL;
    goto LABEL_15;
  }
  v14 = std::_WChar_traits<wchar_t>::length((__int64)L"telemetry");
  v16 = v14;
  v17 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v18 = v17;
  if ( v14 < v17 )
    v18 = v14;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], v15, v18) && (_DWORD)v17 == v16 )
  {
    v19 = 0x200000000000LL;
LABEL_15:
    *a2 = v19;
    return 1;
  }
  return 0;
}
