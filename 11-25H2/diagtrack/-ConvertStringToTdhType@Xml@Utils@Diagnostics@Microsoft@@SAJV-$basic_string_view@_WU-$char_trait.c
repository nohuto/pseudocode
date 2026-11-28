/*
 * XREFs of ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x180144804
 * Callers:
 *     ?ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180296B50 (-ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenario.c)
 *     ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18029E560 (-ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18032900C (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenari.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType(__m128i *a1, _DWORD *a2)
{
  unsigned __int64 v4; // xmm0_8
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
  __m128i v50; // [rsp+20h] [rbp-30h] BYREF
  __m128i v51; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v4 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v5 = v4;
  if ( v4 >= 8 )
    v5 = 8LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_NULL", a1->m128i_i64[0], v5)
    && _mm_srli_si128(*(__m128i *)&off_180385138, 8).m128i_u32[0] == (_DWORD)v4 )
  {
    *a2 = 0;
    return 0LL;
  }
  v6 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v7 = v6;
  if ( v6 >= 0x11 )
    v7 = 17LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_UNICODESTRING", a1->m128i_i64[0], v7)
    && _mm_srli_si128(*(__m128i *)&off_180385148, 8).m128i_u32[0] == (_DWORD)v6 )
  {
    goto LABEL_14;
  }
  v8 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v9 = v8;
  if ( v8 >= 6 )
    v9 = 6LL;
  if ( !(unsigned int)_o__wcsnicmp(L"string", a1->m128i_i64[0], v9)
    && _mm_srli_si128(*(__m128i *)&off_180385158, 8).m128i_u32[0] == (_DWORD)v8 )
  {
LABEL_14:
    *a2 = 1;
    return 0LL;
  }
  v10 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v11 = v10;
  if ( v10 >= 0xE )
    v11 = 14LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_ANSISTRING", a1->m128i_i64[0], v11)
    && _mm_srli_si128(*(__m128i *)&off_180385198, 8).m128i_u32[0] == (_DWORD)v10 )
  {
    *a2 = 2;
    return 0LL;
  }
  v12 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v13 = v12;
  if ( v12 >= 8 )
    v13 = 8LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_INT8", a1->m128i_i64[0], v13)
    && _mm_srli_si128(*(__m128i *)&off_180385168, 8).m128i_u32[0] == (_DWORD)v12 )
  {
    *a2 = 3;
    return 0LL;
  }
  v14 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v15 = v14;
  if ( v14 >= 9 )
    v15 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_UINT8", a1->m128i_i64[0], v15)
    && _mm_srli_si128(*(__m128i *)&off_180385178, 8).m128i_u32[0] == (_DWORD)v14 )
  {
    *a2 = 4;
    return 0LL;
  }
  v16 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v17 = v16;
  if ( v16 >= 9 )
    v17 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_INT16", a1->m128i_i64[0], v17)
    && _mm_srli_si128(*(__m128i *)&off_1803851D8, 8).m128i_u32[0] == (_DWORD)v16 )
  {
    *a2 = 5;
    return 0LL;
  }
  v18 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v19 = v18;
  if ( v18 >= 0xA )
    v19 = 10LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_UINT16", a1->m128i_i64[0], v19)
    && _mm_srli_si128(*(__m128i *)&off_1803851B8, 8).m128i_u32[0] == (_DWORD)v18 )
  {
    *a2 = 6;
    return 0LL;
  }
  v20 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v21 = v20;
  if ( v20 >= 9 )
    v21 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_INT32", a1->m128i_i64[0], v21)
    && _mm_srli_si128(*(__m128i *)&off_1803851C8, 8).m128i_u32[0] == (_DWORD)v20 )
  {
    goto LABEL_48;
  }
  v22 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v23 = v22;
  if ( v22 >= 5 )
    v23 = 5LL;
  if ( !(unsigned int)_o__wcsnicmp(L"dword", a1->m128i_i64[0], v23)
    && _mm_srli_si128(*(__m128i *)&off_180385188, 8).m128i_u32[0] == (_DWORD)v22 )
  {
LABEL_48:
    *a2 = 7;
    return 0LL;
  }
  v24 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v25 = v24;
  if ( v24 >= 0xA )
    v25 = 10LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_UINT32", a1->m128i_i64[0], v25)
    && _mm_srli_si128(*(__m128i *)&off_1803851A8, 8).m128i_u32[0] == (_DWORD)v24 )
  {
    *a2 = 8;
    return 0LL;
  }
  v26 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v27 = v26;
  if ( v26 >= 9 )
    v27 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_INT64", a1->m128i_i64[0], v27)
    && _mm_srli_si128(*(__m128i *)&off_1803851E8, 8).m128i_u32[0] == (_DWORD)v26 )
  {
    goto LABEL_66;
  }
  v28 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v29 = v28;
  if ( v28 >= 7 )
    v29 = 7LL;
  if ( !(unsigned int)_o__wcsnicmp(L"dword64", a1->m128i_i64[0], v29)
    && _mm_srli_si128(*(__m128i *)&off_1803851F8, 8).m128i_u32[0] == (_DWORD)v28 )
  {
    goto LABEL_66;
  }
  v30 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v31 = v30;
  if ( v30 >= 7 )
    v31 = 7LL;
  if ( !(unsigned int)_o__wcsnicmp(L"numeric", a1->m128i_i64[0], v31)
    && _mm_srli_si128(*(__m128i *)&off_180385208, 8).m128i_u32[0] == (_DWORD)v30 )
  {
LABEL_66:
    *a2 = 9;
    return 0LL;
  }
  v32 = *a1;
  v51 = *(__m128i *)&off_18039BF10;
  v50 = v32;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v51.m128i_i64, v50.m128i_i64) )
  {
    *a2 = 10;
    return 0LL;
  }
  v33 = *a1;
  v50 = *(__m128i *)&off_18039BF00;
  v51 = v33;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 11;
    return 0LL;
  }
  v34 = *a1;
  v50 = *(__m128i *)&off_18039BF50;
  v51 = v34;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 12;
    return 0LL;
  }
  v35 = *a1;
  v50 = *(__m128i *)&off_18039BF40;
  v51 = v35;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 13;
    return 0LL;
  }
  v36 = *a1;
  v50 = *(__m128i *)&off_18039BF30;
  v51 = v36;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 14;
    return 0LL;
  }
  v37 = *a1;
  v50 = *(__m128i *)&off_18039BF20;
  v51 = v37;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 25;
    return 0LL;
  }
  v38 = *a1;
  v50 = *(__m128i *)&off_18039BF90;
  v51 = v38;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 15;
    return 0LL;
  }
  v39 = *a1;
  v50 = *(__m128i *)&off_18039BF80;
  v51 = v39;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 16;
    return 0LL;
  }
  v40 = *a1;
  v50 = *(__m128i *)&off_18039BF70;
  v51 = v40;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 17;
    return 0LL;
  }
  v41 = *a1;
  v50 = *(__m128i *)&off_18039BF60;
  v51 = v41;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 18;
    return 0LL;
  }
  v42 = *a1;
  v50 = *(__m128i *)&off_18039BFD0;
  v51 = v42;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 19;
    return 0LL;
  }
  v43 = *a1;
  v50 = *(__m128i *)&off_18039BFC0;
  v51 = v43;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 20;
    return 0LL;
  }
  v44 = *a1;
  v50 = *(__m128i *)&off_18039BFB0;
  v51 = v44;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 21;
    return 0LL;
  }
  v45 = *a1;
  v50 = *(__m128i *)&off_18039BFA0;
  v51 = v45;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 300;
    return 0LL;
  }
  v46 = *a1;
  v50 = *(__m128i *)&off_18039C000;
  v51 = v46;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 22;
    return 0LL;
  }
  v47 = *a1;
  v50 = *(__m128i *)&off_18039BFF0;
  v51 = v47;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
  {
    *a2 = 301;
    return 0LL;
  }
  v48 = *a1;
  v50 = *(__m128i *)&off_18039BFE0;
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
