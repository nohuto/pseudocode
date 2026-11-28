/*
 * XREFs of ?ParseFromXml@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802D3C90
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
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$ToUIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802D3684 (--$ToUIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::ParseFromXml(
        Microsoft::Diagnostics::ServiceStatusFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int16 v13; // r8
  int v14; // r14d
  int v15; // r12d
  int v16; // r15d
  unsigned int Element; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // edi
  int v22; // eax
  unsigned int v23; // edi
  int InnerText; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  const char *v27; // r9
  unsigned int v28; // edi
  int v29; // eax
  unsigned int v30; // edi
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  const char *v34; // r9
  unsigned int v35; // edi
  int v36; // eax
  unsigned int v37; // edi
  int v38; // eax
  unsigned int v39; // edi
  _QWORD *v40[2]; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v41; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v42; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v46[4]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v47[4]; // [rsp+A0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v7 = *((unsigned __int16 *)this + 8);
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
            v12 = v11 - 1;
            if ( v12 )
            {
              if ( v12 != 1 )
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0x3B4,
                  (int)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
                  a4);
              v13 = 11;
            }
            else
            {
              v13 = 10;
            }
          }
          else
          {
            v13 = 9;
          }
        }
        else
        {
          v13 = 8;
        }
      }
      else
      {
        v13 = 7;
      }
    }
    else
    {
      v13 = 6;
    }
  }
  else
  {
    v13 = 5;
  }
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v40, (__int64)a3 + 112, v13);
  v41 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 3, &v42);
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64 *)v40);
  v14 = 0;
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v18 = Element;
    if ( Element )
      break;
    std::wstring::wstring(v46);
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v46);
    v41 = *(_OWORD *)std::wstring::operator std::wstring_view(v46, &v43);
    v42 = *(_OWORD *)&off_1803AC850;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v42, (__int64 *)&v41) )
    {
      v42 = *(_OWORD *)std::wstring::operator std::wstring_view(v46, &v44);
      v41 = *(_OWORD *)&off_1803AC860;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v41, (__int64 *)&v42) )
      {
        std::wstring::wstring(v47);
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v47);
        v28 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10F,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v47);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return v28;
        }
        *((_BYTE *)this + 88) = (int)Microsoft::Diagnostics::Utils::String::ToUIntT<long>(v47, v25, v26, v27) > 0;
        v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x112,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v29);
          std::wstring::_Tidy_deallocate((__int64)v47);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return v30;
        }
        ++v15;
LABEL_36:
        std::wstring::_Tidy_deallocate((__int64)v47);
        goto LABEL_41;
      }
      v42 = *(_OWORD *)std::wstring::operator std::wstring_view(v46, &v45);
      v41 = *(_OWORD *)&off_1803AC840;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v41, (__int64 *)&v42) )
      {
        std::wstring::wstring(v47);
        v31 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v47);
        v35 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x119,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v31);
          std::wstring::_Tidy_deallocate((__int64)v47);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return v35;
        }
        *((_BYTE *)this + 89) = (int)Microsoft::Diagnostics::Utils::String::ToUIntT<long>(v47, v32, v33, v34) > 0;
        v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v37 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11C,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v36);
          std::wstring::_Tidy_deallocate((__int64)v47);
          std::wstring::_Tidy_deallocate((__int64)v46);
          return v37;
        }
        ++v16;
        goto LABEL_36;
      }
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x124,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate((__int64)v46);
        return 2277843975LL;
      }
      v38 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v39 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x127,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)(unsigned int)v38);
        std::wstring::_Tidy_deallocate((__int64)v46);
        return v39;
      }
    }
    else
    {
      v19 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)this + 56);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x107,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)(unsigned int)v19);
        std::wstring::_Tidy_deallocate((__int64)v46);
        return v20;
      }
      v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x108,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)(unsigned int)v22);
        std::wstring::_Tidy_deallocate((__int64)v46);
        return v23;
      }
      ++v14;
    }
LABEL_41:
    std::wstring::_Tidy_deallocate((__int64)v46);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v14 == 1 && v15 == 1 && v16 == 1 )
    {
      if ( !*((_BYTE *)this + 88) )
      {
        if ( *((_BYTE *)this + 89) )
          *((_BYTE *)this + 89) = 0;
      }
      (*(void (__fastcall **)(Microsoft::Diagnostics::ServiceStatusFilterDef *, _QWORD))(*(_QWORD *)this + 16LL))(
        this,
        0LL);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v40[0]);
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
    return v18;
  }
}
