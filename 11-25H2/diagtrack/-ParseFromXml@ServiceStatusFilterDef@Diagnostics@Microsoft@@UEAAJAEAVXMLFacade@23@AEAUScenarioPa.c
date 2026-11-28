/*
 * XREFs of ?ParseFromXml@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18029CC20
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800DCF94 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800DF004 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800E1FD4 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5454 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E7494 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180152544 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18018610C (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$ToUIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18029C5C4 (--$ToUIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::ParseFromXml(
        Microsoft::Diagnostics::ServiceStatusFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int16 v12; // r8
  int v13; // r15d
  int v14; // r13d
  int v15; // r12d
  unsigned int Element; // esi
  __int64 v17; // r8
  int v18; // eax
  unsigned int v19; // esi
  int v21; // eax
  unsigned int v22; // esi
  int InnerText; // eax
  unsigned int v24; // esi
  int v25; // eax
  unsigned int v26; // esi
  int v27; // eax
  unsigned int v28; // esi
  int v29; // eax
  unsigned int v30; // esi
  int v31; // eax
  unsigned int v32; // esi
  _QWORD *v33[2]; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v34; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v35; // [rsp+40h] [rbp-C8h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v36; // [rsp+50h] [rbp-B8h]
  __int128 v37; // [rsp+88h] [rbp-80h] BYREF
  __int64 v38; // [rsp+98h] [rbp-70h]
  __int64 v39; // [rsp+A0h] [rbp-68h]
  __int128 v40; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-50h]
  __int64 v42; // [rsp+C0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v36 = a3;
  v6 = *((unsigned __int16 *)this + 8);
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              if ( v11 != 1 )
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0x3B4,
                  (int)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
                  (const char *)a3);
              v12 = 11;
            }
            else
            {
              v12 = 10;
            }
          }
          else
          {
            v12 = 9;
          }
        }
        else
        {
          v12 = 8;
        }
      }
      else
      {
        v12 = 7;
      }
    }
    else
    {
      v12 = 6;
    }
  }
  else
  {
    v12 = 5;
  }
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v33, (__int64)a3 + 112, v12);
  v34 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 24);
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64 *)v33, &v34);
  v13 = 0;
  v14 = 0;
  v15 = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v40 = 0LL;
    v41 = 0LL;
    v42 = 7LL;
    LOWORD(v40) = 0;
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, &v40, v17);
    v34 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v40);
    v35 = *(_OWORD *)&off_18039C3F0;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v35, (__int64 *)&v34) )
    {
      v35 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v40);
      v34 = *(_OWORD *)&off_18039C400;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v34, (__int64 *)&v35) )
      {
        v37 = 0LL;
        v38 = 0LL;
        v39 = 7LL;
        LOWORD(v37) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)&v37);
        v24 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10F,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)InnerText);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v40);
          return v24;
        }
        *((_BYTE *)this + 88) = (int)Microsoft::Diagnostics::Utils::String::ToUIntT<long>((__int64)&v37) > 0;
        v25 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x112,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v25);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v40);
          return v26;
        }
        ++v14;
LABEL_36:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
        goto LABEL_41;
      }
      v35 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v40);
      v34 = *(_OWORD *)&off_18039C3E0;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v34, (__int64 *)&v35) )
      {
        v37 = 0LL;
        v38 = 0LL;
        v39 = 7LL;
        LOWORD(v37) = 0;
        v27 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)&v37);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x119,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v27);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v40);
          return v28;
        }
        *((_BYTE *)this + 89) = (int)Microsoft::Diagnostics::Utils::String::ToUIntT<long>((__int64)&v37) > 0;
        v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11C,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v29);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v40);
          return v30;
        }
        ++v15;
        goto LABEL_36;
      }
      if ( *((_BYTE *)v36 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x124,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)0x87C52407LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v40);
        return 2277843975LL;
      }
      v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v32 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x127,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)(unsigned int)v31);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v40);
        return v32;
      }
    }
    else
    {
      v18 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)this + 56);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x107,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v40);
        return v19;
      }
      v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x108,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v40);
        return v22;
      }
      ++v13;
    }
LABEL_41:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v40);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v13 == 1 && v14 == 1 && v15 == 1 )
    {
      if ( !*((_BYTE *)this + 88) )
      {
        if ( *((_BYTE *)this + 89) )
          *((_BYTE *)this + 89) = 0;
      }
      (*(void (__fastcall **)(Microsoft::Diagnostics::ServiceStatusFilterDef *, _QWORD))(*(_QWORD *)this + 16LL))(
        this,
        0LL);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v33[0]);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x130,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        (const char *)0x87C52402LL);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12B,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
      (const char *)Element);
    return Element;
  }
}
