/*
 * XREFs of ?ParseFromXml@WatsonMetadataXmlParser@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x1802A2DA8
 * Callers:
 *     ?ParseWatsonMetadataFromFile@WatsonMetadataXmlParser@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1802A31B4 (-ParseWatsonMetadataFromFile@WatsonMetadataXmlParser@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E4164 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E4B00 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5A70 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E6C5C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8168 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x18024F698 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::WatsonMetadataXmlParser::ParseFromXml(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  unsigned int Element; // eax
  const char *v9; // r9
  unsigned int v10; // edi
  int CurrentElementName; // eax
  unsigned int v12; // edi
  __int64 result; // rax
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  unsigned int v17; // edi
  _QWORD *v18; // rax
  wchar_t *v19; // rcx
  int v20; // eax
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  int v24[4]; // [rsp+20h] [rbp-148h] BYREF
  __int64 v25[2]; // [rsp+40h] [rbp-128h] BYREF
  __int64 v26[2]; // [rsp+50h] [rbp-118h] BYREF
  __int64 v27[2]; // [rsp+60h] [rbp-108h] BYREF
  __int64 v28[2]; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v29[2]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v30; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+D0h] [rbp-98h] BYREF
  _QWORD v35[4]; // [rsp+E0h] [rbp-88h] BYREF
  _QWORD v36[4]; // [rsp+100h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v10 = Element;
      if ( Element )
        break;
      std::wstring::wstring(v35);
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v35);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x45,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v35);
        return v12;
      }
      *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v35, &v30);
      v25[0] = (__int64)L"WERReportMetadata";
      v25[1] = std::_WChar_traits<wchar_t>::length((__int64)L"WERReportMetadata");
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v25, (__int64 *)v24) )
      {
        *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v35, &v31);
        v26[0] = (__int64)L"ProblemSignatures";
        v26[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ProblemSignatures");
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v26, (__int64 *)v24) )
        {
          *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v35, &v32);
          v27[0] = (__int64)L"EventType";
          v27[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventType");
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v27, (__int64 *)v24) )
          {
            *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v35, &v33);
            v28[0] = (__int64)L"WerReportId";
            v28[1] = std::_WChar_traits<wchar_t>::length((__int64)L"WerReportId");
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v28, (__int64 *)v24) )
            {
              v18 = std::wstring::operator std::wstring_view(v35, &v34);
              v19 = &aParameter[(__int64)(a5[1] - *a5) >> 5];
              *(_OWORD *)v24 = *(_OWORD *)v18;
              v29[0] = (__int64)v19;
              v29[1] = std::_WChar_traits<wchar_t>::length((__int64)v19);
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v29, (__int64 *)v24) )
              {
                std::wstring::wstring(v36);
                Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v36);
                std::vector<std::wstring>::emplace_back<std::wstring>((__int64)a5, (__int64)v36);
                v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
                v21 = v20;
                if ( v20 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x5B,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                    (const char *)(unsigned int)v20);
                  std::wstring::_Tidy_deallocate((__int64)v36);
                  std::wstring::_Tidy_deallocate((__int64)v35);
                  return v21;
                }
                std::wstring::_Tidy_deallocate((__int64)v36);
              }
              else
              {
                v22 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a2);
                v23 = v22;
                if ( v22 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x5F,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                    (const char *)(unsigned int)v22);
                  std::wstring::_Tidy_deallocate((__int64)v35);
                  return v23;
                }
              }
            }
            else
            {
              Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, a4);
              v16 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v17 = v16;
              if ( v16 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x54,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                  (const char *)(unsigned int)v16);
                std::wstring::_Tidy_deallocate((__int64)v35);
                return v17;
              }
            }
          }
          else
          {
            Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, a3);
            v14 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v15 = v14;
            if ( v14 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x4F,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                (const char *)(unsigned int)v14);
              std::wstring::_Tidy_deallocate((__int64)v35);
              return v15;
            }
          }
        }
      }
      std::wstring::_Tidy_deallocate((__int64)v35);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x65,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
        (const char *)Element);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x69,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                           v9);
  }
  return result;
}
