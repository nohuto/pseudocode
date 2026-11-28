/*
 * XREFs of ?ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802C7FE4
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EC670 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E4B00 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5A70 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E6C5C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8168 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800EEBFC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1800FD84C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801014F8 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180103CD0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180142B14 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180142BD4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x180174678 (-_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180177744 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseAlwaysOnTrace(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v6; // esi
  unsigned __int16 v7; // r13
  const wchar_t *v8; // rcx
  int v9; // r12d
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  unsigned int Element; // eax
  unsigned int v15; // ebx
  int InnerText; // eax
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // r8
  const char *v25; // r9
  unsigned __int8 **v26; // rax
  unsigned __int8 *v27; // rdi
  __int64 v28; // rsi
  int v29; // ebx
  __int64 v30; // rax
  const char *v31; // r9
  __int16 v32; // cx
  std::_Ref_count_base *v33; // rcx
  char v34; // [rsp+20h] [rbp-148h]
  _DWORD v35[3]; // [rsp+24h] [rbp-144h] BYREF
  __int128 v36; // [rsp+30h] [rbp-138h] BYREF
  __m128i v37; // [rsp+40h] [rbp-128h] BYREF
  __int64 v38; // [rsp+50h] [rbp-118h] BYREF
  std::_Ref_count_base *v39; // [rsp+58h] [rbp-110h]
  wchar_t *String[4]; // [rsp+60h] [rbp-108h] BYREF
  _QWORD v41[4]; // [rsp+80h] [rbp-E8h] BYREF
  _QWORD v42[4]; // [rsp+A0h] [rbp-C8h] BYREF
  _QWORD v43[4]; // [rsp+C0h] [rbp-A8h] BYREF
  _QWORD v44[4]; // [rsp+E0h] [rbp-88h] BYREF
  _QWORD v45[4]; // [rsp+100h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v6 = 0;
  std::wstring::wstring(v44);
  LOBYTE(v35[0]) = 0;
  v37 = *(__m128i *)&off_1803AC200;
  *(_QWORD *)&v36 = &Src;
  *((_QWORD *)&v36 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v36, &v37, v44) != 1 )
  {
    v37 = *(__m128i *)std::wstring::operator std::wstring_view(v44, &v38);
    LOBYTE(v35[0]) = Microsoft::Diagnostics::Utils::String::ToBool((__int16 **)&v37);
  }
  std::wstring::wstring(v43);
  v34 = 0;
  v37 = *(__m128i *)&off_1803AC1E0;
  *(_QWORD *)&v36 = &Src;
  *((_QWORD *)&v36 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v36, &v37, v43) != 1 )
  {
    v37 = *(__m128i *)std::wstring::operator std::wstring_view(v43, &v38);
    v34 = Microsoft::Diagnostics::Utils::String::ToBool((__int16 **)&v37);
  }
  std::wstring::wstring(String);
  v7 = 0;
  v37 = *(__m128i *)&off_1803AC1F0;
  *(_QWORD *)&v36 = &Src;
  *((_QWORD *)&v36 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v36, &v37, String) != 1 )
  {
    v8 = (const wchar_t *)String;
    if ( String[3] > (wchar_t *)7 )
      v8 = String[0];
    v7 = _wcstoi64(v8, 0LL, 0);
  }
  std::wstring::wstring(v42);
  v9 = 0;
  v37 = *(__m128i *)&off_1803AC1C0;
  *(_QWORD *)&v36 = &Src;
  *((_QWORD *)&v36 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v36, &v37, v42) != 1 )
    v9 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v42, v10, v11, v12);
  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x656,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
      (const char *)0x87C52412LL);
    std::wstring::_Tidy_deallocate((__int64)v42);
    std::wstring::_Tidy_deallocate((__int64)String);
    std::wstring::_Tidy_deallocate((__int64)v43);
    std::wstring::_Tidy_deallocate((__int64)v44);
    return 2277843986LL;
  }
  else
  {
    std::wstring::wstring(v45);
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v15 = Element;
      if ( Element )
        break;
      std::wstring::wstring(v41);
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v41);
      v37 = *(__m128i *)std::wstring::operator std::wstring_view(v41, &v38);
      v36 = *(_OWORD *)&off_1803AC1D0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v36, v37.m128i_i64) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x66A,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)0x87C52407LL);
          std::wstring::_Tidy_deallocate((__int64)v41);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v42);
          std::wstring::_Tidy_deallocate((__int64)String);
          std::wstring::_Tidy_deallocate((__int64)v43);
          std::wstring::_Tidy_deallocate((__int64)v44);
          return 2277843975LL;
        }
        v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x66D,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy_deallocate((__int64)v41);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v42);
          std::wstring::_Tidy_deallocate((__int64)String);
          std::wstring::_Tidy_deallocate((__int64)v43);
          std::wstring::_Tidy_deallocate((__int64)v44);
          return v21;
        }
      }
      else
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v45);
        v17 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x662,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v41);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v42);
          std::wstring::_Tidy_deallocate((__int64)String);
          std::wstring::_Tidy_deallocate((__int64)v43);
          std::wstring::_Tidy_deallocate((__int64)v44);
          return v17;
        }
        ++v6;
        v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x664,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v18);
          std::wstring::_Tidy_deallocate((__int64)v41);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v42);
          std::wstring::_Tidy_deallocate((__int64)String);
          std::wstring::_Tidy_deallocate((__int64)v43);
          std::wstring::_Tidy_deallocate((__int64)v44);
          return v19;
        }
      }
      std::wstring::_Tidy_deallocate((__int64)v41);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v6 )
      {
        std::string::string((__int64)v41);
        v37 = *(__m128i *)std::wstring::operator std::wstring_view(v45, &v38);
        if ( (int)Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v37, v41, v22, v23) >= 0 )
        {
          v26 = (unsigned __int8 **)Microsoft::Diagnostics::ITraceProfileDef::Create(&v38, 0, v24, v25);
          v27 = *v26;
          v37.m128i_i64[0] = (__int64)*v26;
          v28 = (__int64)v26[1];
          v37.m128i_i64[1] = v28;
          *v26 = 0LL;
          v26[1] = 0LL;
          if ( v39 )
            std::_Ref_count_base::_Decref(v39);
          Microsoft::Diagnostics::ITraceProfileDef::SetProfile((__int64)v27, (__int64)v41);
          (*(void (__fastcall **)(unsigned __int8 *, _QWORD))(*(_QWORD *)v27 + 16LL))(v27, 0LL);
          v29 = v27[16];
          v30 = (**(__int64 (__fastcall ***)(unsigned __int8 *))v27)(v27);
          if ( (_BYTE)v29 )
          {
            if ( v29 == 1 )
            {
              v32 = 44;
            }
            else
            {
              if ( v29 != 2 )
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0x3C1,
                  (int)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
                  v31);
              v32 = 45;
            }
          }
          else
          {
            v32 = 43;
          }
          LOWORD(v36) = v32;
          *((_QWORD *)&v36 + 1) = v30;
          *(_OWORD *)((char *)this + 488) = v36;
          *((_BYTE *)this + 504) = v34;
          *((_BYTE *)this + 505) = v35[0];
          *((_WORD *)this + 254) = *Microsoft::Diagnostics::AotProbabilityLevel::_from_integral((__int64)v35, v7);
          *((_DWORD *)this + 128) = v9;
          *((_QWORD *)a3 + 52) = v27;
          v33 = (std::_Ref_count_base *)*((_QWORD *)a3 + 53);
          *((_QWORD *)a3 + 53) = v28;
          if ( v33 )
            std::_Ref_count_base::_Decref(v33);
          std::string::_Tidy_deallocate(v41);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v42);
          std::wstring::_Tidy_deallocate((__int64)String);
          std::wstring::_Tidy_deallocate((__int64)v43);
          std::wstring::_Tidy_deallocate((__int64)v44);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x67D,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)0x87C52413LL);
          std::string::_Tidy_deallocate(v41);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v42);
          std::wstring::_Tidy_deallocate((__int64)String);
          std::wstring::_Tidy_deallocate((__int64)v43);
          std::wstring::_Tidy_deallocate((__int64)v44);
          return 2277843987LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x676,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52402LL);
        std::wstring::_Tidy_deallocate((__int64)v45);
        std::wstring::_Tidy_deallocate((__int64)v42);
        std::wstring::_Tidy_deallocate((__int64)String);
        std::wstring::_Tidy_deallocate((__int64)v43);
        std::wstring::_Tidy_deallocate((__int64)v44);
        return 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x671,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v45);
      std::wstring::_Tidy_deallocate((__int64)v42);
      std::wstring::_Tidy_deallocate((__int64)String);
      std::wstring::_Tidy_deallocate((__int64)v43);
      std::wstring::_Tidy_deallocate((__int64)v44);
      return v15;
    }
  }
}
