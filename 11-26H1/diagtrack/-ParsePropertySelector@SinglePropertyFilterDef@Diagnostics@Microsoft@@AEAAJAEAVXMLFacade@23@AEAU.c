/*
 * XREFs of ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18019C1D4
 * Callers:
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E83B0 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1800B9328 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E4B00 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5A70 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E6C5C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8168 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x1802CB644 (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802D1FC0 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@UProp.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ParsePropertySelector(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  unsigned int Element; // eax
  unsigned int v7; // ebx
  _QWORD *v8; // rdx
  int v9; // ebx
  __int64 v10; // r8
  unsigned int v11; // esi
  unsigned int v12; // r14d
  unsigned __int64 v13; // rax
  unsigned int v14; // eax
  unsigned int v15; // ebx
  _QWORD *v16; // rdx
  int v17; // ebx
  __int64 v18; // r8
  int v19; // eax
  unsigned int v20; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  int InnerText; // eax
  unsigned int v25; // ebx
  __int64 v26; // rax
  const wchar_t *v27; // rcx
  __int64 v28; // rax
  _QWORD *v29; // rcx
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // eax
  unsigned int v35; // ebx
  int v36; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v37; // [rsp+28h] [rbp-D0h] BYREF
  __int128 v38; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v39; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v41[2]; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v42; // [rsp+70h] [rbp-88h]
  unsigned __int64 v43; // [rsp+78h] [rbp-80h]
  __int128 v44; // [rsp+80h] [rbp-78h] BYREF
  __int64 v45; // [rsp+90h] [rbp-68h]
  __int64 v46; // [rsp+98h] [rbp-60h]
  _QWORD v47[3]; // [rsp+A0h] [rbp-58h] BYREF
  unsigned __int64 v48; // [rsp+B8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  std::wstring::wstring(v41);
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v7 = Element;
    if ( Element )
      break;
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v41);
    v8 = v41;
    if ( v43 > 7 )
      v8 = (_QWORD *)v41[0];
    v9 = v42;
    v10 = v42;
    if ( v42 >= 0xB )
      v10 = 11LL;
    if ( (unsigned int)_o__wcsnicmp(L"propertykey", v8, v10) || v9 != 11 )
    {
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27B,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate((__int64)v41);
        return 2277843975LL;
      }
      v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v35 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27E,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)(unsigned int)v34);
        std::wstring::_Tidy_deallocate((__int64)v41);
        return v35;
      }
    }
    else
    {
      v11 = 0;
      v12 = 0;
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      v13 = std::_WChar_traits<wchar_t>::length((__int64)&Src);
      std::wstring::_Construct<1,wchar_t *>(&v44, &Src, v13);
      v37 = 0LL;
      while ( 1 )
      {
        v14 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        v15 = v14;
        if ( v14 )
          break;
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v41);
        v16 = v41;
        if ( v43 > 7 )
          v16 = (_QWORD *)v41[0];
        v17 = v42;
        v18 = v42;
        if ( v42 >= 4 )
          v18 = 4LL;
        if ( (unsigned int)_o__wcsnicmp(L"name", v16, v18) || v17 != 4 )
        {
          v38 = *(_OWORD *)std::wstring::operator std::wstring_view(v41, &v40);
          v39 = *(_OWORD *)&off_1803AC8A0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v39, (__int64 *)&v38) )
          {
            if ( *((_BYTE *)a3 + 152) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x25B,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)0x87C52407LL);
              std::wstring::_Tidy_deallocate((__int64)&v44);
              std::wstring::_Tidy_deallocate((__int64)v41);
              return 2277843975LL;
            }
            v32 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v33 = v32;
            if ( v32 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x25E,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v32);
              std::wstring::_Tidy_deallocate((__int64)&v44);
              std::wstring::_Tidy_deallocate((__int64)v41);
              return v33;
            }
          }
          else
          {
            std::wstring::wstring(v47);
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v47);
            v25 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x24B,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)v47);
              std::wstring::_Tidy_deallocate((__int64)&v44);
              std::wstring::_Tidy_deallocate((__int64)v41);
              return v25;
            }
            v26 = std::_WChar_traits<wchar_t>::length((__int64)L"*");
            v27 = (const wchar_t *)v47;
            if ( v48 > 7 )
              v27 = (const wchar_t *)v47[0];
            if ( std::_Traits_equal<std::char_traits<wchar_t>>(v27, v47[2], (const wchar_t *)L"*", v26) )
            {
              v28 = -2LL;
            }
            else
            {
              v29 = v47;
              if ( v48 > 7 )
                v29 = (_QWORD *)v47[0];
              v28 = (int)_o__wtoi(v29);
            }
            v37 = v28;
            v30 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v31 = v30;
            if ( v30 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x254,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v30);
              std::wstring::_Tidy_deallocate((__int64)v47);
              std::wstring::_Tidy_deallocate((__int64)&v44);
              std::wstring::_Tidy_deallocate((__int64)v41);
              return v31;
            }
            ++v12;
            std::wstring::_Tidy_deallocate((__int64)v47);
          }
        }
        else
        {
          v19 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)&v44);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x244,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v19);
            std::wstring::_Tidy_deallocate((__int64)&v44);
            std::wstring::_Tidy_deallocate((__int64)v41);
            return v20;
          }
          v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x245,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy_deallocate((__int64)&v44);
            std::wstring::_Tidy_deallocate((__int64)v41);
            return v23;
          }
          ++v11;
        }
      }
      if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x262,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)v14);
        std::wstring::_Tidy_deallocate((__int64)&v44);
        std::wstring::_Tidy_deallocate((__int64)v41);
        return v15;
      }
      if ( v11 > 1
        || v12 > 1
        || v11 == 1 && !v45
        || *((_QWORD *)this + 22) == *((_QWORD *)this + 23) && !v11
        || !v11 && !v12 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x269,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x87C52402LL);
        std::wstring::_Tidy_deallocate((__int64)&v44);
        std::wstring::_Tidy_deallocate((__int64)v41);
        return 2277843970LL;
      }
      if ( v11 == 1 )
        std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>((char *)this + 176, &v44);
      if ( v12 == 1 )
        std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>((char *)this + 176, &v37);
      std::wstring::_Tidy_deallocate((__int64)&v44);
    }
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    *((_WORD *)this + 38) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(&v36, (__int64)this + 176);
    std::wstring::_Tidy_deallocate((__int64)v41);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x283,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
      (const char *)Element);
    std::wstring::_Tidy_deallocate((__int64)v41);
    return v7;
  }
}
