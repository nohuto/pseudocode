/*
 * XREFs of ?ParseFromXml@TimeTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802FA9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E4B00 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5A70 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E6C5C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8168 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EA32C (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800EC5F4 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180101520 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180103CD0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180177744 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TimeTriggerDef::ParseFromXml(
        Microsoft::Diagnostics::TimeTriggerDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  int v7; // ecx
  int v8; // ecx
  __int16 v9; // r8
  int v10; // r15d
  unsigned int v11; // r14d
  unsigned int Element; // eax
  unsigned int v13; // ebx
  int CurrentElementName; // eax
  unsigned int v15; // ebx
  int InnerText; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  unsigned int v21; // ebx
  unsigned int v22; // eax
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // ebx
  _QWORD *v31[2]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v32; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v33; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-98h] BYREF
  __int64 v36; // [rsp+70h] [rbp-88h] BYREF
  _QWORD v37[4]; // [rsp+80h] [rbp-78h] BYREF
  _QWORD v38[4]; // [rsp+A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v7 = *((unsigned __int8 *)this + 48);
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x3A3,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
          a4);
      v9 = 4;
    }
    else
    {
      v9 = 3;
    }
  }
  else
  {
    v9 = 2;
  }
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v31, (__int64)a3 + 112, v9);
  v33 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 2, &v32);
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64 *)v31);
  v10 = 0;
  v11 = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v13 = Element;
    if ( Element )
      break;
    std::wstring::wstring(v37);
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v37);
    v15 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC7,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((__int64)v37);
      return v15;
    }
    v33 = *(_OWORD *)std::wstring::operator std::wstring_view(v37, &v34);
    v32 = *(_OWORD *)&off_1803AD370;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v32, (__int64 *)&v33) )
    {
      std::wstring::wstring(v38);
      InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v38);
      v21 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCC,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)(unsigned int)InnerText);
        std::wstring::_Tidy_deallocate((__int64)v38);
        std::wstring::_Tidy_deallocate((__int64)v37);
        return v21;
      }
      v22 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v38, v18, v19, v20);
      *((_QWORD *)this + 9) = v22;
      if ( (unsigned __int64)v22 - 1000 > 0xDB7B8 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD2,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)0x87C51032LL);
        std::wstring::_Tidy_deallocate((__int64)v38);
        std::wstring::_Tidy_deallocate((__int64)v37);
        return 2277838898LL;
      }
      v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD5,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)(unsigned int)v23);
        std::wstring::_Tidy_deallocate((__int64)v38);
        std::wstring::_Tidy_deallocate((__int64)v37);
        return v24;
      }
      ++v10;
LABEL_26:
      std::wstring::_Tidy_deallocate((__int64)v38);
      goto LABEL_31;
    }
    v32 = *(_OWORD *)std::wstring::operator std::wstring_view(v37, &v35);
    v33 = *(_OWORD *)&off_1803AD360;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v33, (__int64 *)&v32) )
    {
      std::wstring::wstring(v38);
      v25 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v38);
      v26 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDD,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)(unsigned int)v25);
        std::wstring::_Tidy_deallocate((__int64)v38);
        std::wstring::_Tidy_deallocate((__int64)v37);
        return v26;
      }
      v32 = *(_OWORD *)std::wstring::operator std::wstring_view(v38, &v36);
      *((_BYTE *)this + 56) = Microsoft::Diagnostics::Utils::String::ToBool((__int16 **)&v32);
      v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v28 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDF,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)(unsigned int)v27);
        std::wstring::_Tidy_deallocate((__int64)v38);
        std::wstring::_Tidy_deallocate((__int64)v37);
        return v28;
      }
      ++v11;
      goto LABEL_26;
    }
    if ( *((_BYTE *)a3 + 152) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE7,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
        (const char *)0x87C52407LL);
      std::wstring::_Tidy_deallocate((__int64)v37);
      return 2277843975LL;
    }
    v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v30 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEA,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
        (const char *)(unsigned int)v29);
      std::wstring::_Tidy_deallocate((__int64)v37);
      return v30;
    }
LABEL_31:
    std::wstring::_Tidy_deallocate((__int64)v37);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v10 == 1 && v11 <= 1 )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::TimeTriggerDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v31[0]);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF3,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
        (const char *)0x87C52402LL);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEE,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
      (const char *)Element);
    return v13;
  }
}
