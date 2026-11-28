/*
 * XREFs of ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802CB92C
 * Callers:
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E6ED0 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180031E2C (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x180094F10 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180095320 (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800B9FD0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180103CD0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18014BE5C (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAAEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@45@@Z @ 0x1802CB5FC (--$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@-$vector@U.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute(__int64 a1)
{
  __m128i *v2; // rdx
  __int64 *v3; // rsi
  __int64 *v4; // r12
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  unsigned int v12; // eax
  char v13; // r15
  char v14; // r14
  _QWORD *v15; // rdi
  unsigned __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int16 v20; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v21; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v22; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v23[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v24; // [rsp+68h] [rbp-98h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h]
  _QWORD v26[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v27[2]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v28; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v29; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v30; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v33; // [rsp+100h] [rbp+0h] BYREF
  __int64 v34; // [rsp+110h] [rbp+10h] BYREF
  __int64 v35; // [rsp+120h] [rbp+20h] BYREF
  __m128i v36[2]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v21.m128i_i64[0] = (__int64)L"|";
  v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"|");
  v22 = *v2;
  Microsoft::Diagnostics::Utils::String::Split<std::wstring>(v26, &v22, &v21);
  v3 = (__int64 *)v26[0];
  v4 = (__int64 *)v26[1];
  v5 = 0;
  while ( v3 != v4 )
  {
    v6 = std::_WChar_traits<wchar_t>::length((__int64)L"=");
    v8 = (__int64)v3;
    if ( (unsigned __int64)v3[3] > 7 )
      v8 = *v3;
    v21.m128i_i64[0] = v7;
    v21.m128i_i64[1] = v6;
    v27[0] = v8;
    v27[1] = std::_WChar_traits<wchar_t>::length(v8);
    Microsoft::Diagnostics::Utils::String::Split<std::wstring>(v23, v27, &v21);
    if ( (_QWORD *)((char *)v23[1] - (char *)v23[0]) != (_QWORD *)64 || !v23[0][6] )
    {
      v18 = 836LL;
LABEL_22:
      v5 = -2017123285;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
        (const char *)0x87C5242BLL);
LABEL_23:
      std::vector<std::wstring>::_Tidy(v23);
      break;
    }
    v12 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v23[0], v9, v10, v11);
    v13 = v12;
    if ( v12 >= 0x20 )
    {
      v18 = 842LL;
      goto LABEL_22;
    }
    v14 = 1;
    v15 = v23[0] + 4;
    v28.m128i_i64[0] = (__int64)L"_firstOf:";
    v28.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"_firstOf:");
    v36[0] = *(__m128i *)std::wstring::operator std::wstring_view(v15, &v31);
    if ( Microsoft::Diagnostics::Utils::String::IStartsWith(v36, &v28) )
    {
      v14 = 0;
      v16 = 9LL;
    }
    else
    {
      v29.m128i_i64[0] = (__int64)L"_lastOf:";
      v29.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"_lastOf:");
      v36[0] = *(__m128i *)std::wstring::operator std::wstring_view(v15, &v32);
      if ( Microsoft::Diagnostics::Utils::String::IStartsWith(v36, &v29) )
      {
        v16 = 8LL;
      }
      else
      {
        v30.m128i_i64[0] = (__int64)L"_commaList:";
        v30.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"_commaList:");
        v36[0] = *(__m128i *)std::wstring::operator std::wstring_view(v15, &v33);
        if ( Microsoft::Diagnostics::Utils::String::IStartsWith(v36, &v30) )
        {
          v14 = 2;
          v16 = 11LL;
        }
        else
        {
          v22.m128i_i64[0] = (__int64)L"_pipeList:";
          v22.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"_pipeList:");
          v36[0] = *(__m128i *)std::wstring::operator std::wstring_view(v15, &v34);
          if ( !Microsoft::Diagnostics::Utils::String::IStartsWith(v36, &v22) )
            goto LABEL_17;
          v14 = 3;
          v16 = 10LL;
        }
      }
    }
    v17 = std::wstring::substr(v15, (__int64)v36, v16, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=((__int64)v15, v17);
    std::wstring::_Tidy_deallocate((__int64)v36);
LABEL_17:
    v24 = 0LL;
    v25 = 0LL;
    v36[0] = *(__m128i *)std::wstring::operator std::wstring_view(v15, &v35);
    if ( !Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(v36[0].m128i_i64, (__int64)&v24) )
    {
      v5 = -2017123284;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36E,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
        (const char *)0x87C5242CLL);
      std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy(&v24);
      goto LABEL_23;
    }
    LOBYTE(v20) = v13;
    HIBYTE(v20) = v14;
    std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::emplace_back<Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
      (__int64 *)(a1 + 128),
      (const struct Microsoft::Diagnostics::PropertySelector *)&v24,
      &v20);
    std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy(&v24);
    std::vector<std::wstring>::_Tidy(v23);
    v3 += 4;
  }
  std::vector<std::wstring>::_Tidy(v26);
  return v5;
}
