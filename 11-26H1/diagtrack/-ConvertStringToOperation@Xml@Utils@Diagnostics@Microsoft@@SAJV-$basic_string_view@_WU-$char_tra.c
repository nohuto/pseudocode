/*
 * XREFs of ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18018558C
 * Callers:
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E5F20 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E83B0 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180180650 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802D2A10 (-ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802D4500 (-ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(__m128i *a1, _QWORD *a2)
{
  __int64 v2; // rbp
  unsigned __int64 v5; // xmm0_8
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned __int64 v8; // xmm0_8
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned __int64 v11; // xmm0_8
  __int64 v12; // r8
  unsigned __int64 v13; // xmm0_8
  __int64 v14; // r8
  unsigned __int64 v15; // xmm0_8
  __int64 v16; // r8
  unsigned __int64 v17; // xmm0_8
  unsigned __int64 v18; // xmm0_8
  __int64 v19; // r8
  unsigned __int64 v20; // xmm0_8
  int v21; // r8d
  __int64 v23; // r8
  unsigned __int64 v24; // xmm0_8
  __int64 v25; // r8
  unsigned __int64 v26; // xmm0_8
  __int64 v27; // r8
  unsigned __int64 v28; // xmm0_8
  __int64 v29; // r8
  unsigned __int64 v30; // xmm0_8
  int v31[4]; // [rsp+20h] [rbp-38h] BYREF
  __m128i v32[2]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v34; // [rsp+60h] [rbp+8h]

  v2 = 5LL;
  v5 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v6 = 5LL;
  v7 = a1->m128i_i64[0];
  if ( v5 <= 5 )
    v6 = v5;
  if ( !(unsigned int)_o__wcsnicmp(v7, L"equal", v6) && (_DWORD)v5 == 5 )
  {
    HIDWORD(v34) = 0;
    goto LABEL_35;
  }
  v8 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v9 = 8LL;
  if ( v8 <= 8 )
    v9 = v8;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"notequal", v9) && (_DWORD)v8 == 8 )
  {
    HIDWORD(v34) = 1;
    goto LABEL_35;
  }
  v10 = 11LL;
  v11 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v11 <= 0xB )
    v10 = v11;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"greaterthan", v10) && (_DWORD)v11 == 11 )
  {
    HIDWORD(v34) = 2;
    goto LABEL_35;
  }
  v12 = 8LL;
  v13 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v13 <= 8 )
    v12 = v13;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"lessthan", v12) && (_DWORD)v13 == 8 )
  {
    HIDWORD(v34) = 3;
    goto LABEL_35;
  }
  v14 = 16LL;
  v15 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v15 <= 0x10 )
    v14 = v15;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"greaterthanequal", v14) && (_DWORD)v15 == 16 )
  {
    v21 = 4;
    goto LABEL_34;
  }
  v16 = 13LL;
  v17 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v17 <= 0xD )
    v16 = v17;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"lessthanequal", v16) && (_DWORD)v17 == 13 )
  {
    HIDWORD(v34) = 5;
    goto LABEL_35;
  }
  v18 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v18 <= 5 )
    v2 = v18;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"regex", v2) && (_DWORD)v18 == 5 )
  {
    v21 = 6;
    goto LABEL_34;
  }
  v19 = 8LL;
  v20 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v20 <= 8 )
    v19 = v20;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"notregex", v19) && (_DWORD)v20 == 8 )
  {
    v21 = 7;
LABEL_34:
    HIDWORD(v34) = v21;
LABEL_35:
    LOBYTE(v34) = 1;
    *a2 = v34;
    return 0LL;
  }
  v23 = 4LL;
  v24 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v24 <= 4 )
    v23 = v24;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"like", v23) && (_DWORD)v24 == 4 )
  {
    HIDWORD(v34) = 8;
    goto LABEL_35;
  }
  v25 = 7LL;
  v26 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v26 <= 7 )
    v25 = v26;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"notlike", v25) && (_DWORD)v26 == 7 )
  {
    v21 = 9;
    goto LABEL_34;
  }
  v27 = 6LL;
  v28 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v28 <= 6 )
    v27 = v28;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"exists", v27) && (_DWORD)v28 == 6 )
  {
    HIDWORD(v34) = 10;
    goto LABEL_35;
  }
  v29 = 9LL;
  v30 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v30 <= 9 )
    v29 = v30;
  if ( !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"notexists", v29) && (_DWORD)v30 == 9 )
  {
    HIDWORD(v34) = 11;
    goto LABEL_35;
  }
  *(_OWORD *)v31 = *(_OWORD *)off_1803AC6C0;
  v32[0] = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v32[0].m128i_i64, (__int64 *)v31) )
  {
    HIDWORD(v34) = 12;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB4,
    (int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
    (const char *)0x87C52431LL);
  return 2277844017LL;
}
