/*
 * XREFs of ?ParseFromXml@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18032B260
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800B92E4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800DCF94 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800DF004 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800DF050 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800E1FD4 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5454 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E7494 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180134144 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180152544 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18018610C (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x180191F6C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SetRegKeyActionDef::ParseFromXml(
        Microsoft::Diagnostics::SetRegKeyActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  int v7; // r14d
  int v8; // r13d
  int v9; // r12d
  int v10; // r15d
  unsigned int Element; // edi
  __int64 v12; // r8
  int CurrentElementName; // eax
  unsigned int v14; // edi
  int v16; // eax
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // edi
  int InnerText; // eax
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  int v24; // eax
  unsigned int v25; // edi
  int v26; // eax
  unsigned int v27; // edi
  int v28; // eax
  unsigned int v29; // edi
  int v30; // eax
  unsigned int v31; // edi
  int v32; // eax
  unsigned int v33; // edi
  int v34; // eax
  unsigned int v35; // edi
  int v36; // eax
  unsigned int v37; // edi
  int v38[4]; // [rsp+20h] [rbp-178h] BYREF
  __int128 v39; // [rsp+30h] [rbp-168h] BYREF
  __int128 v40; // [rsp+40h] [rbp-158h] BYREF
  _QWORD *v41[2]; // [rsp+50h] [rbp-148h] BYREF
  __int128 v42; // [rsp+60h] [rbp-138h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v43; // [rsp+70h] [rbp-128h]
  __int128 v44; // [rsp+80h] [rbp-118h]
  __int128 v45; // [rsp+90h] [rbp-108h]
  __int128 v46; // [rsp+A0h] [rbp-F8h]
  __int128 v47; // [rsp+110h] [rbp-88h] BYREF
  __int64 v48; // [rsp+120h] [rbp-78h]
  __int64 v49; // [rsp+128h] [rbp-70h]
  __int128 v50; // [rsp+130h] [rbp-68h] BYREF
  __int64 v51; // [rsp+140h] [rbp-58h]
  __int64 v52; // [rsp+148h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v43 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v38,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v41, (__int64)a3 + 112, v38[0]);
  v42 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 88);
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64 *)v41, &v42);
  v7 = 0;
  v38[0] = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
LABEL_50:
    std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v41[0]);
    return 0LL;
  }
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 7LL;
    LOWORD(v47) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, &v47, v12);
    v14 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC7,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47);
      return v14;
    }
    v40 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v47);
    v39 = *(_OWORD *)&off_1803A1B00;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v39, (__int64 *)&v40) )
    {
      v39 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v47);
      v40 = *(_OWORD *)&off_1803A1AE0;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v40, (__int64 *)&v39) )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)this + 160);
        v21 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD3,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)InnerText);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47);
          return v21;
        }
        *(_QWORD *)&v45 = L" \n\r\t";
        *((_QWORD *)&v45 + 1) = 4LL;
        v39 = v45;
        Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 20, &v39);
        v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD5,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v22);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47);
          return v23;
        }
        ++v8;
LABEL_29:
        v7 = v38[0];
        goto LABEL_40;
      }
      v39 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v47);
      v40 = *(_OWORD *)&off_1803A1AF0;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v40, (__int64 *)&v39) )
      {
        v24 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)this + 192);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDB,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v24);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47);
          return v25;
        }
        *(_QWORD *)&v46 = L" \n\r\t";
        *((_QWORD *)&v46 + 1) = 4LL;
        v39 = v46;
        Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 24, &v39);
        v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDD,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v26);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47);
          return v27;
        }
        ++v9;
        goto LABEL_29;
      }
      v39 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v47);
      v40 = *(_OWORD *)&off_1803A1B10;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v40, (__int64 *)&v39) )
      {
        v28 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)this + 224);
        v29 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE3,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v28);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47);
          return v29;
        }
        *(_QWORD *)&v42 = L" \n\r\t";
        *((_QWORD *)&v42 + 1) = 4LL;
        v39 = v42;
        Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 28, &v39);
        v30 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v31 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE5,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v30);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47);
          return v31;
        }
        ++v10;
        goto LABEL_29;
      }
      v39 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v47);
      v40 = *(_OWORD *)&off_1803A1B20;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v40, (__int64 *)&v39) )
      {
        if ( *((_BYTE *)v43 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF4,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)0x87C52407LL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47);
          return 2277843975LL;
        }
        v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v37 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF7,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v36);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47);
          return v37;
        }
      }
      else
      {
        v50 = 0LL;
        v51 = 0LL;
        v52 = 7LL;
        LOWORD(v50) = 0;
        v32 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)&v50);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEC,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v32);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v50);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47);
          return v33;
        }
        v39 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v50);
        *((_BYTE *)this + 256) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v39);
        v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v35 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEE,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v34);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v50);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47);
          return v35;
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v50);
      }
    }
    else
    {
      v16 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)this + 128);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCB,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47);
        return v17;
      }
      *(_QWORD *)&v44 = L" \n\r\t";
      *((_QWORD *)&v44 + 1) = 4LL;
      v39 = v44;
      Microsoft::Diagnostics::Utils::String::Trim((_QWORD *)this + 16, &v39);
      v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCD,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47);
        return v19;
      }
      v7 = ++v38[0];
    }
LABEL_40:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47);
  }
  if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFB,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
      (const char *)Element);
    return Element;
  }
  if ( v7 == 1 && v8 == 1 && v9 == 1 && v10 == 1 )
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::SetRegKeyActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
    goto LABEL_50;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFF,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
    (const char *)0x87C52402LL);
  return 2277843970LL;
}
