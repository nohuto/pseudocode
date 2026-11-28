/*
 * XREFs of ?ParseActionDestination@ScenarioDef@Diagnostics@Microsoft@@CA?AVActionDestination@23@AEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E7748
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x18015D318 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18028DA90 (-ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800E5A98 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall Microsoft::Diagnostics::ScenarioDef::ParseActionDestination(_BYTE *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-60h] BYREF
  __int128 v8; // [rsp+30h] [rbp-50h] BYREF
  __int128 v9; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v9 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v9) = 0;
  *(_QWORD *)&v7 = &LocaleName;
  *((_QWORD *)&v7 + 1) = 0LL;
  v8 = *(_OWORD *)&off_1803830A8;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v7, &v8, (__int64)&v9) != 1 )
  {
    v8 = *(_OWORD *)&off_18039BA30;
    v7 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v9);
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v7, (__int64 *)&v8) )
    {
      *a1 = 0;
LABEL_4:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v9);
      return a1;
    }
    v8 = *(_OWORD *)&off_18039BA10;
    v7 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v9);
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v7, (__int64 *)&v8) )
    {
      *a1 = 1;
      goto LABEL_4;
    }
    v8 = *(_OWORD *)&off_18039BCC0;
    v7 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v9);
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v7, (__int64 *)&v8) )
    {
      *a1 = 2;
      goto LABEL_4;
    }
    if ( *(_BYTE *)(a3 + 152) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x78E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C5240BLL,
        v7);
  }
  *a1 = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v9) )
    std::wstring::_Deallocate_for_capacity(v5, v9, si128.m128i_i64[1]);
  return a1;
}
