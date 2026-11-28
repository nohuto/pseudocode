/*
 * XREFs of ?ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800EA1D4
 * Callers:
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E83B0 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180180650 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToMathOperation(__m128i *a1, _QWORD *a2)
{
  __int64 v2; // r8
  unsigned __int64 v5; // xmm0_8
  __int64 v6; // rcx
  __m128i v8; // [rsp+20h] [rbp-20h] BYREF
  __m128i v9; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v11; // [rsp+50h] [rbp+10h]

  v2 = 3LL;
  v5 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v6 = a1->m128i_i64[0];
  if ( v5 <= 3 )
    v2 = v5;
  if ( !(unsigned int)_o__wcsnicmp(v6, L"add", v2) && (_DWORD)v5 == 3 )
  {
    HIDWORD(v11) = 0;
LABEL_12:
    LOBYTE(v11) = 1;
    *a2 = v11;
    return 0LL;
  }
  v8 = *(__m128i *)&off_1803AC6F0;
  v9 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v9, &v8) )
  {
    HIDWORD(v11) = 1;
    goto LABEL_12;
  }
  v9 = *(__m128i *)&off_1803AC6E0;
  v8 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v8, &v9) )
  {
    HIDWORD(v11) = 2;
    goto LABEL_12;
  }
  v9 = *(__m128i *)&off_1803AC700;
  v8 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v8, &v9) )
  {
    HIDWORD(v11) = 3;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x44,
    (int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
    (const char *)0x87C5242FLL);
  return 2277844015LL;
}
