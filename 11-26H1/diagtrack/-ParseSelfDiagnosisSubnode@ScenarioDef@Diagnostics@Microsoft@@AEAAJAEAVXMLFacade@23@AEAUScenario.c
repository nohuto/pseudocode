/*
 * XREFs of ?ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802C8E44
 * Callers:
 *     ?ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802C8D4C (-ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18008B698 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$?9_WU?$char_traits@_W@std@@@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800BBD9C (--$-9_WU-$char_traits@_W@std@@@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E4B00 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5A70 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E6C5C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8168 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800EEBFC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1800FD84C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801014F8 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180103450 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180103CD0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180177744 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??$_Emplace_reallocate@J@?$vector@JV?$allocator@J@std@@@std@@AEAAPEAJQEAJ$$QEAJ@Z @ 0x180199E34 (--$_Emplace_reallocate@J@-$vector@JV-$allocator@J@std@@@std@@AEAAPEAJQEAJ$$QEAJ@Z.c)
 *     ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801A61B8 (--$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x1802AE0FC (-AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseSelfDiagnosisSubnode(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::SelfDiagProfileDef **v10; // rax
  Microsoft::Diagnostics::SelfDiagProfileDef *v11; // r14
  std::_Ref_count_base *v12; // rbx
  int v13; // r12d
  int v14; // r13d
  unsigned int Element; // eax
  unsigned int v16; // esi
  int InnerText; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  int v21; // eax
  int v22; // eax
  __int64 *v23; // rsi
  int v24; // eax
  int *v25; // rdx
  int v26; // eax
  char v27; // r13
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // r8
  const char *v34; // r9
  char v35; // r12
  int v36; // eax
  int v37; // eax
  __int64 v38; // rax
  std::_Ref_count_base *v39; // rcx
  struct _GUID v40; // [rsp+30h] [rbp-218h] BYREF
  int v41; // [rsp+40h] [rbp-208h] BYREF
  int v42; // [rsp+44h] [rbp-204h]
  int v43; // [rsp+48h] [rbp-200h]
  Microsoft::Diagnostics::ScenarioDef *v44; // [rsp+50h] [rbp-1F8h]
  __int128 v45; // [rsp+60h] [rbp-1E8h] BYREF
  __int128 v46; // [rsp+70h] [rbp-1D8h] BYREF
  __int128 v47; // [rsp+80h] [rbp-1C8h] BYREF
  __int128 v48; // [rsp+90h] [rbp-1B8h] BYREF
  Microsoft::Diagnostics::SelfDiagProfileDef *v49; // [rsp+A0h] [rbp-1A8h]
  std::_Ref_count_base *v50; // [rsp+A8h] [rbp-1A0h]
  __int64 v51; // [rsp+B0h] [rbp-198h] BYREF
  std::_Ref_count_base *v52; // [rsp+B8h] [rbp-190h]
  __int64 v53; // [rsp+C0h] [rbp-188h] BYREF
  __int64 v54; // [rsp+D0h] [rbp-178h] BYREF
  __int64 v55; // [rsp+E0h] [rbp-168h] BYREF
  __int64 v56; // [rsp+F0h] [rbp-158h] BYREF
  __int64 v57; // [rsp+100h] [rbp-148h] BYREF
  CLSID v58; // [rsp+110h] [rbp-138h] BYREF
  _QWORD v59[4]; // [rsp+120h] [rbp-128h] BYREF
  wchar_t v60[16]; // [rsp+140h] [rbp-108h] BYREF
  _QWORD v61[4]; // [rsp+160h] [rbp-E8h] BYREF
  _QWORD v62[4]; // [rsp+180h] [rbp-C8h] BYREF
  _QWORD v63[4]; // [rsp+1A0h] [rbp-A8h] BYREF
  _QWORD v64[4]; // [rsp+1C0h] [rbp-88h] BYREF
  _QWORD v65[4]; // [rsp+1E0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  try
  {
    v44 = this;
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D5,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52415LL);
      return 2277843989LL;
    }
    std::wstring::wstring(v59);
    v58 = *(CLSID *)&off_180393448;
    *(_QWORD *)&v45 = &Src;
    *((_QWORD *)&v45 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v45,
                         (__m128i *)&v58,
                         v59) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6DC,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52402LL);
      std::wstring::_Tidy_deallocate((__int64)v59);
      return 2277843970LL;
    }
    *((_BYTE *)this + 520) = 1;
    v58 = *(CLSID *)&off_1803AC190;
    v46 = *(_OWORD *)std::wstring::operator std::wstring_view(v59, &v40);
    if ( std::operator!=<wchar_t,std::char_traits<wchar_t>>(&v46, (__m128i *)&v58) && *((_BYTE *)a3 + 152) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E4,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52416LL);
      std::wstring::_Tidy_deallocate((__int64)v59);
      return 2277843990LL;
    }
    if ( *((_QWORD *)a3 + 54) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6EB,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52417LL);
      std::wstring::_Tidy_deallocate((__int64)v59);
      return 2277843991LL;
    }
    v10 = (Microsoft::Diagnostics::SelfDiagProfileDef **)Microsoft::Diagnostics::ITraceProfileDef::Create(
                                                           &v51,
                                                           1,
                                                           v8,
                                                           v9);
    v11 = *v10;
    v49 = *v10;
    v12 = v10[1];
    v50 = v12;
    *v10 = 0LL;
    v10[1] = 0LL;
    if ( v52 )
      std::_Ref_count_base::_Decref(v52);
    v13 = 0;
    v43 = 0;
    v14 = 0;
    v42 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v16 = Element;
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x742,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)Element);
          if ( v12 )
            std::_Ref_count_base::_Decref(v12);
          goto LABEL_70;
        }
        if ( v14 )
        {
          if ( v13 == 1 )
          {
            (*(void (__fastcall **)(Microsoft::Diagnostics::SelfDiagProfileDef *, _QWORD))(*(_QWORD *)v11 + 16LL))(
              v11,
              0LL);
            v38 = (**(__int64 (__fastcall ***)(Microsoft::Diagnostics::SelfDiagProfileDef *))v11)(v11);
            LOWORD(v58.Data1) = 44;
            *(_QWORD *)v58.Data4 = v38;
            *(CLSID *)((char *)v44 + 552) = v58;
            *((_QWORD *)a3 + 54) = v11;
            v39 = (std::_Ref_count_base *)*((_QWORD *)a3 + 55);
            *((_QWORD *)a3 + 55) = v12;
            if ( v39 )
              std::_Ref_count_base::_Decref(v39);
            std::wstring::_Tidy_deallocate((__int64)v59);
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x74D,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)0x87C52402LL);
          if ( v12 )
            std::_Ref_count_base::_Decref(v12);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x747,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)0x87C52402LL);
          if ( v12 )
            std::_Ref_count_base::_Decref(v12);
        }
        std::wstring::_Tidy_deallocate((__int64)v59);
        return 2277843970LL;
      }
      std::wstring::wstring(v61);
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v61);
      std::wstring::wstring(v60);
      v58 = *(CLSID *)std::wstring::operator std::wstring_view(v61, &v53);
      v40 = *(struct _GUID *)&off_1803AC1A0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v40, (__int64 *)&v58) )
        break;
      InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v60);
      v16 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6FA,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)InnerText);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v61);
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
LABEL_70:
        std::wstring::_Tidy_deallocate((__int64)v59);
        return v16;
      }
      *((_DWORD *)v11 + 16) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v60, v18, v19, v20);
      v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v16 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6FC,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v21);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v61);
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
        goto LABEL_70;
      }
      v43 = ++v13;
LABEL_65:
      std::wstring::_Tidy_deallocate((__int64)v60);
      std::wstring::_Tidy_deallocate((__int64)v61);
    }
    v40 = *(struct _GUID *)std::wstring::operator std::wstring_view(v61, &v54);
    v58 = *(CLSID *)&off_1803AC170;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v58, (__int64 *)&v40) )
    {
      v22 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v60);
      v16 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x702,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v22);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v61);
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
        goto LABEL_70;
      }
      v23 = (__int64 *)v44;
      v24 = Microsoft::Diagnostics::Utils::String::ToIntT<long>(v60);
      v41 = v24;
      v25 = (int *)v23[67];
      if ( v25 == (int *)v23[68] )
      {
        std::vector<long>::_Emplace_reallocate<long>(v23 + 66, (__int64)v25, &v41);
      }
      else
      {
        *v25 = v24;
        v23[67] += 4LL;
      }
      v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v16 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x704,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v26);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v61);
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
        goto LABEL_70;
      }
      goto LABEL_65;
    }
    v40 = *(struct _GUID *)std::wstring::operator std::wstring_view(v61, &v55);
    v58 = *(CLSID *)&off_1803AC180;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v58, (__int64 *)&v40) )
    {
      if ( !*((_BYTE *)a3 + 152) )
      {
        v37 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v16 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x73E,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v37);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v61);
          if ( v12 )
            std::_Ref_count_base::_Decref(v12);
          goto LABEL_70;
        }
        goto LABEL_65;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x73B,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52407LL);
      std::wstring::_Tidy_deallocate((__int64)v60);
      std::wstring::_Tidy_deallocate((__int64)v61);
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      std::wstring::_Tidy_deallocate((__int64)v59);
      result = 2277843975LL;
    }
    else
    {
      std::wstring::wstring(v62);
      v58 = 0LL;
      v40 = *(struct _GUID *)&off_1803AC150;
      *(_QWORD *)&v45 = &Src;
      *((_QWORD *)&v45 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
      if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                           (__int64)a2,
                           &v45,
                           (__m128i *)&v40,
                           v62) == 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x70D,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52418LL);
        std::wstring::_Tidy_deallocate((__int64)v62);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v61);
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
        std::wstring::_Tidy_deallocate((__int64)v59);
        result = 2277843992LL;
      }
      else
      {
        v40 = *(struct _GUID *)std::wstring::operator std::wstring_view(v62, &v56);
        if ( (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v40, &v58, 0) >= 0 )
        {
          std::wstring::wstring(v65);
          v27 = 4;
          v40 = *(struct _GUID *)&off_1803AC160;
          *(_QWORD *)&v47 = &Src;
          *((_QWORD *)&v47 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
          if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                               (__int64)a2,
                               &v47,
                               (__m128i *)&v40,
                               v65) != 1 )
            v27 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v65, v28, v29, v30);
          std::wstring::wstring(v64);
          v31 = 0LL;
          v40 = *(struct _GUID *)&off_1803AC130;
          *(_QWORD *)&v48 = &Src;
          *((_QWORD *)&v48 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
          if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                               (__int64)a2,
                               &v48,
                               (__m128i *)&v40,
                               v64) != 1 )
            v31 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v64, v32, v33, v34);
          std::wstring::wstring(v63);
          v35 = 0;
          v40 = *(struct _GUID *)&off_1803AC140;
          *(_QWORD *)&v46 = &Src;
          *((_QWORD *)&v46 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
          if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                               (__int64)a2,
                               &v46,
                               (__m128i *)&v40,
                               v63) != 1 )
          {
            v40 = *(struct _GUID *)std::wstring::operator std::wstring_view(v63, &v57);
            v35 = Microsoft::Diagnostics::Utils::String::ToBool((__int16 **)&v40);
          }
          v40 = v58;
          Microsoft::Diagnostics::SelfDiagProfileDef::AddProvider(v11, &v40, v31, v31 == 0, v27, v35);
          v14 = ++v42;
          v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v16 = v36;
          if ( v36 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x735,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)(unsigned int)v36);
            std::wstring::_Tidy_deallocate((__int64)v63);
            std::wstring::_Tidy_deallocate((__int64)v64);
            std::wstring::_Tidy_deallocate((__int64)v65);
            std::wstring::_Tidy_deallocate((__int64)v62);
            std::wstring::_Tidy_deallocate((__int64)v60);
            std::wstring::_Tidy_deallocate((__int64)v61);
            if ( v12 )
              std::_Ref_count_base::_Decref(v12);
            goto LABEL_70;
          }
          std::wstring::_Tidy_deallocate((__int64)v63);
          std::wstring::_Tidy_deallocate((__int64)v64);
          std::wstring::_Tidy_deallocate((__int64)v65);
          std::wstring::_Tidy_deallocate((__int64)v62);
          v13 = v43;
          goto LABEL_65;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x712,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52419LL);
        std::wstring::_Tidy_deallocate((__int64)v62);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v61);
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
        std::wstring::_Tidy_deallocate((__int64)v59);
        result = 2277843993LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x756,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v6);
  }
  return result;
}
