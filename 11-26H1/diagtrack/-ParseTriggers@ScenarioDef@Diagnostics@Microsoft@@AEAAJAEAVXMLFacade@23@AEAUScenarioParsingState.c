/*
 * XREFs of ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180100464
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EC670 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E4B00 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5A70 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8168 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800EEBFC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801008D4 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801014F8 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x1802C7BF4 (--$emplace_back@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_ptr@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseTriggers(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v6; // esi
  int Element; // eax
  unsigned int v8; // edi
  _QWORD *v9; // rdx
  int v10; // edi
  __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  _OWORD *v15; // rdi
  int v16; // eax
  unsigned int v17; // edi
  int v18; // eax
  int v19; // eax
  unsigned int v20; // edi
  __int64 v21; // [rsp+28h] [rbp-C0h] BYREF
  std::_Ref_count_base *v22; // [rsp+30h] [rbp-B8h]
  __int128 v23; // [rsp+40h] [rbp-A8h] BYREF
  _QWORD v24[2]; // [rsp+50h] [rbp-98h] BYREF
  __m128i v25; // [rsp+60h] [rbp-88h] BYREF
  _QWORD v26[2]; // [rsp+70h] [rbp-78h] BYREF
  unsigned __int64 v27; // [rsp+80h] [rbp-68h]
  unsigned __int64 v28; // [rsp+88h] [rbp-60h]
  _QWORD v29[4]; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    return 0LL;
  v6 = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v8 = Element;
    if ( Element )
      break;
    std::wstring::wstring(v26);
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v26);
    v9 = v26;
    if ( v28 > 7 )
      v9 = (_QWORD *)v26[0];
    v10 = v27;
    v11 = v27;
    if ( v27 >= 7 )
      v11 = 7LL;
    if ( (unsigned int)_o__wcsnicmp(L"trigger", v9, v11) || v10 != 7 )
    {
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x447,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate((__int64)v26);
        return 2277843975LL;
      }
      v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x44A,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v19);
        std::wstring::_Tidy_deallocate((__int64)v26);
        return v20;
      }
    }
    else
    {
      std::wstring::wstring(v29);
      v25 = *(__m128i *)&off_180393788;
      *(_QWORD *)&v23 = &Src;
      *((_QWORD *)&v23 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
      if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v23, &v25, v29) == 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x41C,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52405LL);
        std::wstring::_Tidy_deallocate((__int64)v29);
        std::wstring::_Tidy_deallocate((__int64)v26);
        return 2277843973LL;
      }
      if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2) == -2147024270 )
      {
        std::wstring::_Tidy_deallocate((__int64)v29);
        std::wstring::_Tidy_deallocate((__int64)v26);
        goto LABEL_45;
      }
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v26);
      v12 = v26;
      if ( v28 > 7 )
        v12 = (_QWORD *)v26[0];
      v24[0] = v12;
      v24[1] = v27;
      Microsoft::Diagnostics::ITriggerDef::Create(&v21, v24);
      v13 = v21;
      if ( !v21 )
      {
        if ( (unsigned int)dword_1804793B8 > 2
          && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, (unsigned int)(v21 + 8)) )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            v14,
            &unk_1804189EB);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x432,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52406LL);
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
        std::wstring::_Tidy_deallocate((__int64)v29);
        std::wstring::_Tidy_deallocate((__int64)v26);
        return 2277843974LL;
      }
      v15 = (_OWORD *)(v21 + 16);
      if ( (_QWORD *)(v21 + 16) != v29 )
      {
        std::wstring::_Tidy_deallocate(v21 + 16);
        std::wstring::_Take_contents(v15, (__int64)v29);
        v13 = v21;
      }
      v16 = (*(__int64 (__fastcall **)(__int64, struct Microsoft::Diagnostics::XMLFacade *, struct Microsoft::Diagnostics::ScenarioParsingState *))(*(_QWORD *)v13 + 32LL))(
              v13,
              a2,
              a3);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x436,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v16);
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
LABEL_29:
        std::wstring::_Tidy_deallocate((__int64)v29);
        std::wstring::_Tidy_deallocate((__int64)v26);
        return v17;
      }
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>(
        (char *)a3 + 272,
        &v21);
      v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v17 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x43F,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v18);
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
        goto LABEL_29;
      }
      ++v6;
      if ( v22 )
        std::_Ref_count_base::_Decref(v22);
      std::wstring::_Tidy_deallocate((__int64)v29);
    }
    std::wstring::_Tidy_deallocate((__int64)v26);
  }
  if ( Element >= 0 || Element == -2147024270 )
  {
LABEL_45:
    if ( v6 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x458,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52402LL);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x453,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
      (const char *)(unsigned int)Element);
    return v8;
  }
}
