/*
 * XREFs of ?ParseFromXml@WatsonMetadataXmlParser@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x18025FFE0
 * Callers:
 *     ?ParseWatsonMetadataFromFile@WatsonMetadataXmlParser@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180260464 (-ParseWatsonMetadataFromFile@WatsonMetadataXmlParser@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800DCF94 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5454 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E7494 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E7CB8 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18018610C (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$_Emplace_one_at_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1801F9348 (--$_Emplace_one_at_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vect.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::WatsonMetadataXmlParser::ParseFromXml(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  unsigned int Element; // edi
  __int64 v9; // r8
  const char *v10; // r9
  int CurrentElementName; // eax
  unsigned int v12; // edi
  __int64 result; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  int v17; // eax
  unsigned int v18; // edi
  _QWORD *v19; // rax
  int v20; // eax
  unsigned int v21; // edi
  _QWORD *v22; // r9
  wchar_t *v23; // rdx
  __int64 v24; // rcx
  int v25; // eax
  unsigned int v26; // edi
  int v27; // eax
  unsigned int v28; // edi
  int v29[4]; // [rsp+20h] [rbp-148h] BYREF
  __int128 v30; // [rsp+30h] [rbp-138h] BYREF
  __int128 v31; // [rsp+50h] [rbp-118h]
  __int128 v32; // [rsp+60h] [rbp-108h]
  int v33[4]; // [rsp+70h] [rbp-F8h]
  int v34[4]; // [rsp+80h] [rbp-E8h]
  int v35[4]; // [rsp+90h] [rbp-D8h]
  __int128 v36; // [rsp+F0h] [rbp-78h] BYREF
  __int64 v37; // [rsp+100h] [rbp-68h]
  __int64 v38; // [rsp+108h] [rbp-60h]
  __int128 v39; // [rsp+110h] [rbp-58h] BYREF
  __int64 v40; // [rsp+120h] [rbp-48h]
  __int64 v41; // [rsp+128h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v36 = 0LL;
      v37 = 0LL;
      v38 = 7LL;
      LOWORD(v36) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, &v36, v9);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x45,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
          (const char *)(unsigned int)CurrentElementName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v36);
        return v12;
      }
      v14 = std::wstring::operator std::wstring_view((__int64)&v36);
      *(_QWORD *)&v31 = L"WERReportMetadata";
      *((_QWORD *)&v31 + 1) = 17LL;
      *(_OWORD *)v29 = *(_OWORD *)v14;
      v30 = v31;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v30, (__int64 *)v29) )
      {
        v15 = std::wstring::operator std::wstring_view((__int64)&v36);
        *(_QWORD *)&v32 = L"ProblemSignatures";
        *((_QWORD *)&v32 + 1) = 17LL;
        v30 = *(_OWORD *)v15;
        *(_OWORD *)v29 = v32;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v29, (__int64 *)&v30) )
        {
          v16 = std::wstring::operator std::wstring_view((__int64)&v36);
          *(_QWORD *)v33 = L"EventType";
          *(_QWORD *)&v33[2] = 9LL;
          v30 = *(_OWORD *)v16;
          *(_OWORD *)v29 = *(_OWORD *)v33;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v29, (__int64 *)&v30) )
          {
            v19 = std::wstring::operator std::wstring_view((__int64)&v36);
            *(_QWORD *)v34 = L"WerReportId";
            *(_QWORD *)&v34[2] = 11LL;
            v30 = *(_OWORD *)v19;
            *(_OWORD *)v29 = *(_OWORD *)v34;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v29, (__int64 *)&v30) )
            {
              v22 = std::wstring::operator std::wstring_view((__int64)&v36);
              v23 = &aParameter[(__int64)(a5[1] - *a5) >> 5];
              *(_QWORD *)v35 = v23;
              v24 = -1LL;
              do
                ++v24;
              while ( v23[v24] );
              *(_QWORD *)&v35[2] = v24;
              v30 = *(_OWORD *)v22;
              *(_OWORD *)v29 = *(_OWORD *)v35;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v29, (__int64 *)&v30) )
              {
                v39 = 0LL;
                v40 = 0LL;
                v41 = 7LL;
                LOWORD(v39) = 0;
                Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)&v39);
                std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>((__int64)a5, (__int64)&v39);
                v25 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
                v26 = v25;
                if ( v25 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x5B,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                    (const char *)(unsigned int)v25);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v39);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v36);
                  return v26;
                }
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v39);
              }
              else
              {
                v27 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a2);
                v28 = v27;
                if ( v27 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x5F,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                    (const char *)(unsigned int)v27);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v36);
                  return v28;
                }
              }
            }
            else
            {
              Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, a4);
              v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v21 = v20;
              if ( v20 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x54,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                  (const char *)(unsigned int)v20);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v36);
                return v21;
              }
            }
          }
          else
          {
            Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, a3);
            v17 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v18 = v17;
            if ( v17 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x4F,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                (const char *)(unsigned int)v17);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v36);
              return v18;
            }
          }
        }
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v36);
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
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x69,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                           v10);
  }
  return result;
}
