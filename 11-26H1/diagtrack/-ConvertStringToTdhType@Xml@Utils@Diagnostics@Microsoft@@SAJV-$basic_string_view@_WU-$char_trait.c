/*
 * XREFs of ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x180196574
 * Callers:
 *     ?ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802D0480 (-ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenario.c)
 *     ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802D4500 (-ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180341BE4 (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenari.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType(__m128i *a1, _DWORD *a2)
{
  unsigned __int64 v3; // xmm0_8
  __int64 v5; // r8
  unsigned __int64 v6; // xmm0_8
  __int64 v7; // r8
  unsigned __int64 v8; // xmm0_8
  __int64 v9; // r8
  unsigned __int64 v10; // xmm0_8
  __int64 v11; // r8
  unsigned __int64 v12; // xmm0_8
  __int64 v13; // r8
  unsigned __int64 v14; // xmm0_8
  __int64 v15; // r8
  unsigned __int64 v16; // xmm0_8
  __int64 v17; // r8
  unsigned __int64 v18; // xmm0_8
  __int64 v19; // r8
  unsigned __int64 v20; // xmm0_8
  __int64 v21; // r8
  unsigned __int64 v22; // xmm0_8
  __int64 v23; // r8
  unsigned __int64 v24; // xmm0_8
  __int64 v25; // r8
  unsigned __int64 v26; // xmm0_8
  __int64 v27; // r8
  unsigned __int64 v28; // xmm0_8
  __int64 v29; // r8
  unsigned __int64 v30; // xmm0_8
  __int64 v31; // r8
  __m128i v32; // xmm0
  __m128i v33; // xmm0
  __m128i v34; // xmm0
  __m128i v35; // xmm0
  __m128i v36; // xmm0
  __m128i v37; // xmm0
  __m128i v38; // xmm0
  __m128i v39; // xmm0
  __m128i v40; // xmm0
  __m128i v41; // xmm0
  __m128i v42; // xmm0
  __m128i v43; // xmm0
  __m128i v44; // xmm0
  __m128i v45; // xmm0
  __m128i v46; // xmm0
  __m128i v47; // xmm0
  __m128i v48; // xmm0
  __m128i v50; // [rsp+20h] [rbp-20h] BYREF
  __m128i v51; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v3 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v5 = v3;
  if ( v3 >= 8 )
    v5 = 8LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_NULL", a1->m128i_i64[0], v5) && (_DWORD)v3 == 8 )
  {
    *a2 = 0;
    return 0LL;
  }
  v6 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v7 = v6;
  if ( v6 >= 0x11 )
    v7 = 17LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_UNICODESTRING", a1->m128i_i64[0], v7) && (_DWORD)v6 == 17 )
    goto LABEL_14;
  v8 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v9 = v8;
  if ( v8 >= 6 )
    v9 = 6LL;
  if ( !(unsigned int)_o__wcsnicmp(L"string", a1->m128i_i64[0], v9) && (_DWORD)v8 == 6 )
  {
LABEL_14:
    *a2 = 1;
    return 0LL;
  }
  v10 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v11 = v10;
  if ( v10 >= 0xE )
    v11 = 14LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_ANSISTRING", a1->m128i_i64[0], v11) && (_DWORD)v10 == 14 )
  {
    *a2 = 2;
    return 0LL;
  }
  v12 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v13 = v12;
  if ( v12 >= 8 )
    v13 = 8LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_INT8", a1->m128i_i64[0], v13) && (_DWORD)v12 == 8 )
  {
    *a2 = 3;
    return 0LL;
  }
  v14 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v15 = v14;
  if ( v14 >= 9 )
    v15 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_UINT8", a1->m128i_i64[0], v15) && (_DWORD)v14 == 9 )
  {
    *a2 = 4;
    return 0LL;
  }
  v16 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v17 = v16;
  if ( v16 >= 9 )
    v17 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_INT16", a1->m128i_i64[0], v17) && (_DWORD)v16 == 9 )
  {
    *a2 = 5;
    return 0LL;
  }
  v18 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v19 = v18;
  if ( v18 >= 0xA )
    v19 = 10LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_UINT16", a1->m128i_i64[0], v19) && (_DWORD)v18 == 10 )
  {
    *a2 = 6;
    return 0LL;
  }
  v20 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v21 = v20;
  if ( v20 >= 9 )
    v21 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_INT32", a1->m128i_i64[0], v21) && (_DWORD)v20 == 9 )
    goto LABEL_48;
  v22 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v23 = v22;
  if ( v22 >= 5 )
    v23 = 5LL;
  if ( !(unsigned int)_o__wcsnicmp(L"dword", a1->m128i_i64[0], v23) && (_DWORD)v22 == 5 )
  {
LABEL_48:
    *a2 = 7;
    return 0LL;
  }
  v24 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v25 = v24;
  if ( v24 >= 0xA )
    v25 = 10LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_UINT32", a1->m128i_i64[0], v25) && (_DWORD)v24 == 10 )
  {
    *a2 = 8;
    return 0LL;
  }
  v26 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v27 = v26;
  if ( v26 >= 9 )
    v27 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_INT64", a1->m128i_i64[0], v27) && (_DWORD)v26 == 9 )
    goto LABEL_66;
  v28 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v29 = v28;
  if ( v28 >= 7 )
    v29 = 7LL;
  if ( !(unsigned int)_o__wcsnicmp(L"dword64", a1->m128i_i64[0], v29) && (_DWORD)v28 == 7 )
    goto LABEL_66;
  v30 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v31 = v30;
  if ( v30 >= 7 )
    v31 = 7LL;
  if ( !(unsigned int)_o__wcsnicmp(L"numeric", a1->m128i_i64[0], v31) && (_DWORD)v30 == 7 )
  {
LABEL_66:
    *a2 = 9;
    return 0LL;
  }
  v32 = *a1;
  v51 = *(__m128i *)&off_1803AC470;
  v50 = v32;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v51.m128i_i64, v50.m128i_i64) )
  {
    *a2 = 10;
    return 0LL;
  }
  v33 = *a1;
  v50 = *(__m128i *)&off_1803AC4B0;
  v51 = v33;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 11;
    return 0LL;
  }
  v34 = *a1;
  v50 = *(__m128i *)&off_1803AC4A0;
  v51 = v34;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 12;
    return 0LL;
  }
  v35 = *a1;
  v50 = *(__m128i *)&off_1803AC490;
  v51 = v35;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 13;
    return 0LL;
  }
  v36 = *a1;
  v50 = *(__m128i *)&off_1803AC480;
  v51 = v36;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 14;
    return 0LL;
  }
  v37 = *a1;
  v50 = *(__m128i *)&off_1803AC4F0;
  v51 = v37;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 25;
    return 0LL;
  }
  v38 = *a1;
  v50 = *(__m128i *)&off_1803AC4E0;
  v51 = v38;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 15;
    return 0LL;
  }
  v39 = *a1;
  v50 = *(__m128i *)&off_1803AC4D0;
  v51 = v39;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 16;
    return 0LL;
  }
  v40 = *a1;
  v50 = *(__m128i *)&off_1803AC4C0;
  v51 = v40;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 17;
    return 0LL;
  }
  v41 = *a1;
  v50 = *(__m128i *)&off_1803AC530;
  v51 = v41;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 18;
    return 0LL;
  }
  v42 = *a1;
  v50 = *(__m128i *)&off_1803AC520;
  v51 = v42;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 19;
    return 0LL;
  }
  v43 = *a1;
  v50 = *(__m128i *)&off_1803AC510;
  v51 = v43;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 20;
    return 0LL;
  }
  v44 = *a1;
  v50 = *(__m128i *)&off_1803AC500;
  v51 = v44;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 21;
    return 0LL;
  }
  v45 = *a1;
  v50 = *(__m128i *)&off_1803AC570;
  v51 = v45;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 300;
    return 0LL;
  }
  v46 = *a1;
  v50 = *(__m128i *)&off_1803AC560;
  v51 = v46;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 22;
    return 0LL;
  }
  v47 = *a1;
  v50 = *(__m128i *)&off_1803AC550;
  v51 = v47;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 301;
    return 0LL;
  }
  v48 = *a1;
  v50 = *(__m128i *)&off_1803AC540;
  v51 = v48;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 23;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x271,
    (int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
    (const char *)0x87C52435LL);
  return 2277844021LL;
}
