/*
 * XREFs of ?ParseTelemetryEvents@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802C9A14
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EC670 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E4B00 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5A70 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E5CA0 (-EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8168 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800EEBFC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801014F8 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1802C7820 (--$_Emplace_reallocate@V-$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std.c)
 *     ?Create@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@VScenarioTelemetryEventType@23@@Z @ 0x1802CD5C4 (-Create@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIScenarioTelemetryE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseTelemetryEvents(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  char v7; // si
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // r8
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  std::_Ref_count_base *v18; // rax
  std::_Ref_count_base *v19[2]; // [rsp+30h] [rbp-D8h] BYREF
  std::_Ref_count_base *v20[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v21; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+70h] [rbp-98h] BYREF
  __int64 v24; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v25[4]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v26[4]; // [rsp+B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    return 0LL;
  v7 = 0;
  while ( 1 )
  {
    *(_OWORD *)v19 = *(_OWORD *)&off_1803AC230;
    v8 = Microsoft::Diagnostics::XMLFacade::EnterNextElementCheckName(a2, v19);
    v9 = v8;
    if ( v8 )
    {
      if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024270 )
      {
        if ( v7 )
        {
          *((_DWORD *)this + 90) |= 1u;
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x59E,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)0x87C52402LL);
          return 2277843970LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x59D,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)v8);
        return v9;
      }
    }
    std::wstring::wstring(v26);
    *(_OWORD *)v19 = *(_OWORD *)&off_1803AC210;
    *(_QWORD *)&v22 = &Src;
    *((_QWORD *)&v22 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v22,
                         (__m128i *)v19,
                         v26) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52402LL);
      std::wstring::_Tidy_deallocate((__int64)v26);
      return 2277843970LL;
    }
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2) == -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x573,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52402LL);
      std::wstring::_Tidy_deallocate((__int64)v26);
      return 2277843970LL;
    }
    std::wstring::wstring(v25);
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v25);
    *(_OWORD *)v19 = *(_OWORD *)std::wstring::operator std::wstring_view(v25, &v23);
    v21 = *(_OWORD *)&off_1803AC220;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v21, (__int64 *)v19) )
      break;
    Microsoft::Diagnostics::IScenarioTelemetryEventDef::Create(v20, 0LL);
    if ( !v20[0] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x58B,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52608LL);
      if ( v20[1] )
        std::_Ref_count_base::_Decref(v20[1]);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v26);
      return 2277844488LL;
    }
    v21 = *(_OWORD *)std::wstring::operator std::wstring_view(v26, &v24);
    std::wstring::assign<std::wstring_view,0>((_QWORD *)(v10 + 16), &v21);
    *((_DWORD *)v20[0] + 46) = *((_DWORD *)this + 34);
    *((_DWORD *)v20[0] + 47) = *((_DWORD *)this + 35);
    *((_OWORD *)v20[0] + 12) = *((_OWORD *)this + 9);
    v11 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, struct Microsoft::Diagnostics::XMLFacade *, struct Microsoft::Diagnostics::ScenarioParsingState *))(*(_QWORD *)v20[0] + 32LL))(
            v20[0],
            a2,
            a3);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x593,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)(unsigned int)v11);
      if ( v20[1] )
        std::_Ref_count_base::_Decref(v20[1]);
LABEL_17:
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v26);
      return v12;
    }
    *(_OWORD *)v19 = *(_OWORD *)v20;
    *(_OWORD *)v20 = 0LL;
    v13 = *((_QWORD *)a3 + 50);
    if ( v13 == *((_QWORD *)a3 + 51) )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>(
        (__int64 *)a3 + 49,
        (char *)v13,
        v19);
    }
    else
    {
      *(std::_Ref_count_base **)v13 = v19[0];
      *(std::_Ref_count_base **)(v13 + 8) = v19[1];
      *(_OWORD *)v19 = 0LL;
      *((_QWORD *)a3 + 50) += 16LL;
    }
    if ( v19[1] )
      std::_Ref_count_base::_Decref(v19[1]);
    v7 = 1;
    v14 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v12 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59A,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)(unsigned int)v14);
      if ( v20[1] )
        std::_Ref_count_base::_Decref(v20[1]);
      goto LABEL_17;
    }
    if ( v20[1] )
      std::_Ref_count_base::_Decref(v20[1]);
    std::wstring::_Tidy_deallocate((__int64)v25);
    std::wstring::_Tidy_deallocate((__int64)v26);
  }
  if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 8LL) )
  {
    v18 = (std::_Ref_count_base *)v25;
    if ( v25[3] > 7uLL )
      v18 = (std::_Ref_count_base *)v25[0];
    v19[0] = v18;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      v15,
      byte_180418962,
      v16,
      v17,
      (const wchar_t **)v19);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x587,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
    (const char *)0x87C52608LL);
  std::wstring::_Tidy_deallocate((__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)v26);
  return 2277844488LL;
}
