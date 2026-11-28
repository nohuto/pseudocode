/*
 * XREFs of ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180137790
 * Callers:
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180298A80 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18029AC50 (-ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18029B760 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18029D470 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 *     ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18029E560 (-ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(__m128i *a1, _QWORD *a2)
{
  __int64 v2; // r14
  unsigned __int64 v5; // xmm0_8
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // xmm0_8
  __int64 v10; // r8
  unsigned __int64 v11; // xmm0_8
  __int64 v12; // r8
  unsigned __int64 v13; // xmm0_8
  __int64 v14; // r8
  unsigned __int64 v15; // xmm0_8
  int v16; // r8d
  __int64 v17; // r8
  unsigned __int64 v18; // xmm0_8
  unsigned __int64 v19; // xmm0_8
  __int64 v20; // r8
  unsigned __int64 v21; // xmm0_8
  __int64 v22; // r8
  unsigned __int64 v23; // xmm0_8
  __int64 v24; // r8
  unsigned __int64 v25; // xmm0_8
  __int64 v26; // r8
  unsigned __int64 v27; // xmm0_8
  __int64 v28; // r8
  unsigned __int64 v29; // xmm0_8
  __int128 v31; // [rsp+20h] [rbp-30h] BYREF
  __m128i v32; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v34; // [rsp+70h] [rbp+20h]

  v2 = 5LL;
  v5 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v6 = 5LL;
  v7 = a1->m128i_i64[0];
  if ( v5 <= 5 )
    v6 = v5;
  if ( !(unsigned int)_o__wcsnicmp(v7, L"equal", v6)
    && (_DWORD)v5 == _mm_srli_si128(*(__m128i *)&off_180384AD8, 8).m128i_u32[0] )
  {
    HIDWORD(v34) = 0;
LABEL_64:
    LOBYTE(v34) = 1;
    *a2 = v34;
    return 0LL;
  }
  v8 = 8LL;
  v9 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v9 <= 8 )
    v8 = v9;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"notequal", v8)
    && (_DWORD)v9 == _mm_srli_si128(*(__m128i *)&off_180384B18, 8).m128i_u32[0] )
  {
    HIDWORD(v34) = 1;
    goto LABEL_64;
  }
  v10 = 11LL;
  v11 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v11 <= 0xB )
    v10 = v11;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"greaterthan", v10)
    && (_DWORD)v11 == _mm_srli_si128(*(__m128i *)&off_180384AF8, 8).m128i_u32[0] )
  {
    HIDWORD(v34) = 2;
    goto LABEL_64;
  }
  v12 = 8LL;
  v13 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v13 <= 8 )
    v12 = v13;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"lessthan", v12)
    && (_DWORD)v13 == _mm_srli_si128(*(__m128i *)&off_180384B08, 8).m128i_u32[0] )
  {
    HIDWORD(v34) = 3;
    goto LABEL_64;
  }
  v14 = 16LL;
  v15 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v15 <= 0x10 )
    v14 = v15;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"greaterthanequal", v14)
    && (_DWORD)v15 == _mm_srli_si128(*(__m128i *)&off_180384AE8, 8).m128i_u32[0] )
  {
    v16 = 4;
LABEL_26:
    HIDWORD(v34) = v16;
    goto LABEL_64;
  }
  v17 = 13LL;
  v18 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v18 <= 0xD )
    v17 = v18;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"lessthanequal", v17)
    && (_DWORD)v18 == _mm_srli_si128(*(__m128i *)&off_180384B28, 8).m128i_u32[0] )
  {
    HIDWORD(v34) = 5;
    goto LABEL_64;
  }
  v19 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v19 <= 5 )
    v2 = v19;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"regex", v2)
    && (_DWORD)v19 == _mm_srli_si128(*(__m128i *)&off_180384B48, 8).m128i_u32[0] )
  {
    v16 = 6;
    goto LABEL_26;
  }
  v20 = 8LL;
  v21 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v21 <= 8 )
    v20 = v21;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"notregex", v20)
    && (_DWORD)v21 == _mm_srli_si128(*(__m128i *)&off_180384B38, 8).m128i_u32[0] )
  {
    v16 = 7;
    goto LABEL_26;
  }
  v22 = 4LL;
  v23 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v23 <= 4 )
    v22 = v23;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"like", v22)
    && (_DWORD)v23 == _mm_srli_si128(*(__m128i *)&off_180384B78, 8).m128i_u32[0] )
  {
    HIDWORD(v34) = 8;
    goto LABEL_64;
  }
  v24 = 7LL;
  v25 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v25 <= 7 )
    v24 = v25;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"notlike", v24)
    && (_DWORD)v25 == _mm_srli_si128(*(__m128i *)&off_180384B68, 8).m128i_u32[0] )
  {
    v16 = 9;
    goto LABEL_26;
  }
  v26 = 6LL;
  v27 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v27 <= 6 )
    v26 = v27;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"exists", v26)
    && (_DWORD)v27 == _mm_srli_si128(*(__m128i *)&off_180384B58, 8).m128i_u32[0] )
  {
    HIDWORD(v34) = 10;
    goto LABEL_64;
  }
  v28 = 9LL;
  v29 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v29 <= 9 )
    v28 = v29;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"notexists", v28)
    && (_DWORD)v29 == _mm_srli_si128(*(__m128i *)&off_180384B88, 8).m128i_u32[0] )
  {
    HIDWORD(v34) = 11;
    goto LABEL_64;
  }
  v31 = *(_OWORD *)&off_18039C180;
  v32 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v32.m128i_i64, (__int64 *)&v31) )
  {
    HIDWORD(v34) = 12;
    goto LABEL_64;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB4,
    (int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
    (const char *)0x87C52431LL);
  return 2277844017LL;
}
