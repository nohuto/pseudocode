/*
 * XREFs of ?ParseTargetingInfo@DScriptConfigurationDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802981EC
 * Callers:
 *     ?ParseFromXml@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180297DB0 (-ParseFromXml@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800DCF94 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800DF050 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5454 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E7494 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18018610C (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$_Construct_in_place@UTargetingRule@Diagnostics@Microsoft@@U123@@std@@YAXAEAUTargetingRule@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x18027A2C0 (--$_Construct_in_place@UTargetingRule@Diagnostics@Microsoft@@U123@@std@@YAXAEAUTargetingRule@Dia.c)
 *     ??$_Emplace_reallocate@UTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTargetingRule@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18027A714 (--$_Emplace_reallocate@UTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Diagnostic.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::DScriptConfigurationDef::ParseTargetingInfo(
        Microsoft::Diagnostics::DScriptConfigurationDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  unsigned int Element; // ebx
  __int64 v7; // r8
  const char *v8; // r9
  int CurrentElementName; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  int InnerText; // eax
  unsigned int v13; // ebx
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rcx
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  __int128 v26; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v27; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v28; // [rsp+70h] [rbp-98h] BYREF
  __int128 v29; // [rsp+80h] [rbp-88h]
  char v30; // [rsp+90h] [rbp-78h] BYREF
  int v31; // [rsp+91h] [rbp-77h]
  __int16 v32; // [rsp+95h] [rbp-73h]
  char v33; // [rsp+97h] [rbp-71h]
  __int128 v34; // [rsp+98h] [rbp-70h] BYREF
  __int128 v35; // [rsp+A8h] [rbp-60h]
  __int128 v36; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v37; // [rsp+C8h] [rbp-40h]
  __int64 v38; // [rsp+D0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v25 = v24;
      if ( v24 >= 0 )
        goto LABEL_33;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
        (const char *)(unsigned int)v24);
      result = v25;
    }
    else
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
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, &v36, v7);
        v10 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6E,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
            (const char *)(unsigned int)CurrentElementName);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v36);
          return v10;
        }
        v26 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v36);
        v27 = *(_OWORD *)&off_18039C130;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, (__int64 *)&v26) )
        {
          v28 = 0LL;
          *(_QWORD *)&v29 = 0LL;
          *((_QWORD *)&v29 + 1) = 7LL;
          LOWORD(v28) = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)&v28);
          v13 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x73,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
              (const char *)(unsigned int)InnerText);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v28);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v36);
            return v13;
          }
          v30 = 0;
          v31 = 0;
          v32 = 0;
          v33 = 0;
          v34 = v28;
          v35 = v29;
          *(_QWORD *)&v29 = 0LL;
          *((_QWORD *)&v29 + 1) = 7LL;
          LOWORD(v28) = 0;
          v14 = *((_QWORD *)this + 12);
          if ( v14 == *((_QWORD *)this + 13) )
          {
            std::vector<Microsoft::Diagnostics::TargetingRule>::_Emplace_reallocate<Microsoft::Diagnostics::TargetingRule>(
              (__int64 *)this + 11,
              *((_QWORD *)this + 12),
              (__int64)&v30);
          }
          else
          {
            std::_Construct_in_place<Microsoft::Diagnostics::TargetingRule,Microsoft::Diagnostics::TargetingRule>(
              v14,
              (__int64)&v30);
            *((_QWORD *)this + 12) += 40LL;
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v34);
          v15 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v16 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x77,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
              (const char *)(unsigned int)v15);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v28);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v36);
            return v16;
          }
LABEL_22:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v28);
          goto LABEL_27;
        }
        v27 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v36);
        v26 = *(_OWORD *)&off_18039C100;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v26, (__int64 *)&v27) )
        {
          v28 = 0LL;
          *(_QWORD *)&v29 = 0LL;
          *((_QWORD *)&v29 + 1) = 7LL;
          LOWORD(v28) = 0;
          v17 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)&v28);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7C,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
              (const char *)(unsigned int)v17);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v28);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v36);
            return v18;
          }
          v30 = 1;
          v31 = 0;
          v32 = 0;
          v33 = 0;
          v34 = v28;
          v35 = v29;
          *(_QWORD *)&v29 = 0LL;
          *((_QWORD *)&v29 + 1) = 7LL;
          LOWORD(v28) = 0;
          v19 = *((_QWORD *)this + 12);
          if ( v19 == *((_QWORD *)this + 13) )
          {
            std::vector<Microsoft::Diagnostics::TargetingRule>::_Emplace_reallocate<Microsoft::Diagnostics::TargetingRule>(
              (__int64 *)this + 11,
              *((_QWORD *)this + 12),
              (__int64)&v30);
          }
          else
          {
            std::_Construct_in_place<Microsoft::Diagnostics::TargetingRule,Microsoft::Diagnostics::TargetingRule>(
              v19,
              (__int64)&v30);
            *((_QWORD *)this + 12) += 40LL;
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v34);
          v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x80,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
              (const char *)(unsigned int)v20);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v28);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v36);
            return v21;
          }
          goto LABEL_22;
        }
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x86,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
            (const char *)0x87C52407LL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v36);
          return 2277843975LL;
        }
        v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x89,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
            (const char *)(unsigned int)v22);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v36);
          return v23;
        }
LABEL_27:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v36);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8D,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
          (const char *)Element);
        return Element;
      }
LABEL_33:
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x96,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
                           v8);
  }
  return result;
}
