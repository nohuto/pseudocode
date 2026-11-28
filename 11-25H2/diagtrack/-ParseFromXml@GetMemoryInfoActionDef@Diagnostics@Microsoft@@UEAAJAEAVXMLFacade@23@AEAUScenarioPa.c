/*
 * XREFs of ?ParseFromXml@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180326460
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180070E24 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800B92E4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800DCF94 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800DF004 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800DF050 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800E1FD4 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5454 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E7494 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180152544 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18018610C (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x180191F6C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  int v7; // r15d
  int v8; // r12d
  unsigned int Element; // edi
  __int64 v10; // r8
  int CurrentElementName; // eax
  unsigned int v12; // edi
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  unsigned int v17; // edi
  int InnerText; // eax
  unsigned int v19; // edi
  int v20; // eax
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  int v24; // eax
  unsigned int v25; // edi
  int v26; // eax
  unsigned int v27; // ebx
  _QWORD *v28[2]; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v29; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v30; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v31; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v32; // [rsp+60h] [rbp-A8h]
  __int128 v33; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-58h]
  __int64 v35; // [rsp+B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v28,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v28, (__int64)a3 + 112, (__int16)v28[0]);
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 88);
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64 *)v28, &v31);
  v7 = 0;
  v8 = 0;
  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v27 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12C,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v26);
      return v27;
    }
  }
  else
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v33 = 0LL;
      v34 = 0LL;
      v35 = 7LL;
      LOWORD(v33) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, &v33, v10);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x103,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
        return v12;
      }
      v30 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v33);
      v29 = *(_OWORD *)&off_1803A1970;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v29, (__int64 *)&v30) )
      {
        v29 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v33);
        v30 = *(_OWORD *)&off_1803A1990;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v30, (__int64 *)&v29) )
        {
          v29 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v33);
          v30 = *(_OWORD *)&off_1803A1980;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v30, (__int64 *)&v29) )
          {
            if ( *((_BYTE *)a3 + 152) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x121,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)0x87C52407LL);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
              return 2277843975LL;
            }
            v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v25 = v24;
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x124,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v24);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
              return v25;
            }
          }
          else
          {
            v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v23 = v22;
            if ( v22 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x11B,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v22);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
              return v23;
            }
          }
        }
        else
        {
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)this + 160);
          v19 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10E,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
              (const char *)(unsigned int)InnerText);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
            return v19;
          }
          *(_QWORD *)&v31 = L" \n\r\t";
          *((_QWORD *)&v31 + 1) = 4LL;
          v29 = v31;
          Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 20, &v29);
          Microsoft::Diagnostics::Utils::String::ToLowercase((unsigned __int16 *)this + 80);
          v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x111,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
              (const char *)(unsigned int)v20);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
            return v21;
          }
          ++v8;
        }
      }
      else
      {
        v14 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)this + 128);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x107,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
            (const char *)(unsigned int)v14);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
          return v15;
        }
        *(_QWORD *)&v32 = L" \n\r\t";
        *((_QWORD *)&v32 + 1) = 4LL;
        v29 = v32;
        Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 16, &v29);
        v16 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x109,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
            (const char *)(unsigned int)v16);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
          return v17;
        }
        ++v7;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x128,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v8 || v7 )
      goto LABEL_34;
  }
  *((_BYTE *)this + 193) = 1;
LABEL_34:
  if ( (unsigned int)(v8 + v7) <= 1 )
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::GetMemoryInfoActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
      this,
      0LL);
    std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v28[0]);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x138,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
      (const char *)0x87C52402LL);
    return 2277843970LL;
  }
}
