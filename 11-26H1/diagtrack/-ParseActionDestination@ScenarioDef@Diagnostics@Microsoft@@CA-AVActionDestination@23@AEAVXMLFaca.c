/*
 * XREFs of ?ParseActionDestination@ScenarioDef@Diagnostics@Microsoft@@CA?AVActionDestination@23@AEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180164F8C
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x180163F50 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802C882C (-ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800EEBFC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall Microsoft::Diagnostics::ScenarioDef::ParseActionDestination(_BYTE *a1, __int64 a2, __int64 a3)
{
  __int128 v7; // [rsp+20h] [rbp-60h] BYREF
  __m128i v8; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v9[2]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v10[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  std::wstring::wstring(v10);
  v8 = *(__m128i *)&off_1803949B0;
  *(_QWORD *)&v7 = &Src;
  *((_QWORD *)&v7 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v7, &v8, v10) == 1 )
    goto LABEL_9;
  v8 = *(__m128i *)&off_1803AC120;
  v7 = *(_OWORD *)std::wstring::operator std::wstring_view(v10, v9);
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v7, v8.m128i_i64) )
    goto LABEL_9;
  v8 = *(__m128i *)&off_1803AC100;
  v7 = *(_OWORD *)std::wstring::operator std::wstring_view(v10, v9);
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v7, v8.m128i_i64) )
  {
    v8 = *(__m128i *)&off_1803AC280;
    v7 = *(_OWORD *)std::wstring::operator std::wstring_view(v10, v9);
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v7, v8.m128i_i64) )
    {
      *a1 = 2;
      goto LABEL_10;
    }
    if ( *(_BYTE *)(a3 + 152) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x78A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C5240BLL,
        v7);
LABEL_9:
    *a1 = 0;
    goto LABEL_10;
  }
  *a1 = 1;
LABEL_10:
  std::wstring::_Tidy_deallocate((__int64)v10);
  return a1;
}
