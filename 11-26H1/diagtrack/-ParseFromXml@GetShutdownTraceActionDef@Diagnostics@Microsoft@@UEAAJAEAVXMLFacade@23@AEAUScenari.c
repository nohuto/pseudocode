/*
 * XREFs of ?ParseFromXml@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18034F250
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E4B00 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5A70 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E6C5C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8168 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EA32C (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800EC5F4 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1800FD84C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1801012B0 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180101520 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180142B14 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180142BD4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@V?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x180345948 (--$emplace_back@V-$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetShutdownTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  int v7; // r14d
  unsigned int Element; // eax
  __int64 v9; // r8
  const char *v10; // r9
  unsigned int v11; // ebx
  int CurrentElementName; // eax
  unsigned int v13; // ebx
  int InnerText; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  std::_Ref_count_base **v21; // rax
  std::_Ref_count_base *v22; // rbx
  std::_Ref_count_base *v23; // r14
  __int64 v24; // r8
  const char *v25; // r9
  int v26; // eax
  unsigned int v27; // edi
  _QWORD *v28[2]; // [rsp+20h] [rbp-D8h] BYREF
  std::_Ref_count_base *v29[2]; // [rsp+30h] [rbp-C8h] BYREF
  std::_Ref_count_base *v30[2]; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v31; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v32[4]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v33[4]; // [rsp+80h] [rbp-78h] BYREF
  _QWORD v34[4]; // [rsp+A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v28,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v28, (__int64)a3 + 112, (__int16)v28[0]);
  *(_OWORD *)v29 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 11, &v31);
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64 *)v28);
  v7 = 0;
  std::wstring::wstring(v32);
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v11 = Element;
    if ( Element )
      break;
    std::wstring::wstring(v33);
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v33);
    v13 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB5,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((__int64)v33);
      std::wstring::_Tidy_deallocate((__int64)v32);
      return v13;
    }
    *(_OWORD *)v29 = *(_OWORD *)std::wstring::operator std::wstring_view(v33, &v31);
    *(_OWORD *)v30 = *(_OWORD *)&off_1803B2140;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v30, (__int64 *)v29) )
    {
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC2,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate((__int64)v33);
        std::wstring::_Tidy_deallocate((__int64)v32);
        return 2277843975LL;
      }
      v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC5,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)(unsigned int)v19);
        std::wstring::_Tidy_deallocate((__int64)v33);
        std::wstring::_Tidy_deallocate((__int64)v32);
        return v20;
      }
    }
    else
    {
      InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v32);
      v16 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB9,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)(unsigned int)InnerText);
        std::wstring::_Tidy_deallocate((__int64)v33);
        std::wstring::_Tidy_deallocate((__int64)v32);
        return v16;
      }
      v17 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBA,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)(unsigned int)v17);
        std::wstring::_Tidy_deallocate((__int64)v33);
        std::wstring::_Tidy_deallocate((__int64)v32);
        return v18;
      }
      ++v7;
    }
    std::wstring::_Tidy_deallocate((__int64)v33);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v7 == 1 )
    {
      v21 = (std::_Ref_count_base **)Microsoft::Diagnostics::ITraceProfileDef::Create(v30, 0, v9, v10);
      v22 = *v21;
      v29[0] = *v21;
      v23 = v21[1];
      v29[1] = v23;
      *v21 = 0LL;
      v21[1] = 0LL;
      if ( v30[1] )
        std::_Ref_count_base::_Decref(v30[1]);
      std::string::string((__int64)v34);
      v31 = *(_OWORD *)std::wstring::operator std::wstring_view(v32, v33);
      v26 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v31, v34, v24, v25);
      v27 = v26;
      if ( v26 >= 0 )
      {
        Microsoft::Diagnostics::ITraceProfileDef::SetProfile((__int64)v22, (__int64)v34);
        (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v22 + 16LL))(v22, 0LL);
        *((_QWORD *)this + 16) = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v22)(v22);
        std::string::_Tidy_deallocate(v34);
        std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
          (__int64 *)a3 + 43,
          v29);
        (*(void (__fastcall **)(Microsoft::Diagnostics::GetShutdownTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v28[0]);
        if ( v29[1] )
          std::_Ref_count_base::_Decref(v29[1]);
        std::wstring::_Tidy_deallocate((__int64)v32);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD5,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)(unsigned int)v26);
        std::string::_Tidy_deallocate(v34);
        if ( v23 )
          std::_Ref_count_base::_Decref(v23);
        std::wstring::_Tidy_deallocate((__int64)v32);
        return v27;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCE,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
        (const char *)0x87C52402LL);
      std::wstring::_Tidy_deallocate((__int64)v32);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC9,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
      (const char *)Element);
    std::wstring::_Tidy_deallocate((__int64)v32);
    return v11;
  }
}
