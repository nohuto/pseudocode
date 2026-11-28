/*
 * XREFs of ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@K@Z @ 0x180181714
 * Callers:
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180180650 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1800B9328 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E4B00 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5A70 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E6C5C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8168 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x1802CB644 (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802D1FC0 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@UProp.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ParsePropertySelector(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        int a4)
{
  unsigned int Element; // eax
  unsigned int v9; // ebx
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  _QWORD *v14; // rdx
  int v15; // ebx
  __int64 v16; // r8
  unsigned int v17; // esi
  unsigned int v18; // r14d
  unsigned __int64 v19; // r8
  unsigned int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  _QWORD *v24; // rdx
  int v25; // ebx
  __int64 v26; // r8
  int InnerText; // eax
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // ebx
  _QWORD *v31; // rdx
  int v32; // ebx
  __int64 v33; // r8
  int v34; // eax
  unsigned int v35; // ebx
  __int64 v36; // rax
  const wchar_t *v37; // rcx
  __int64 v38; // rax
  _QWORD *v39; // rcx
  int v40; // eax
  unsigned int v41; // ebx
  int v42; // eax
  unsigned int v43; // ebx
  __int64 v44; // rax
  _QWORD *v45; // rbx
  int v46; // eax
  unsigned int v47; // ebx
  int v48[2]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v49[2]; // [rsp+28h] [rbp-90h] BYREF
  unsigned __int64 v50; // [rsp+38h] [rbp-80h]
  unsigned __int64 v51; // [rsp+40h] [rbp-78h]
  __int128 v52; // [rsp+48h] [rbp-70h] BYREF
  __int64 v53; // [rsp+58h] [rbp-60h]
  __int64 v54; // [rsp+60h] [rbp-58h]
  _QWORD v55[3]; // [rsp+68h] [rbp-50h] BYREF
  unsigned __int64 v56; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  std::wstring::wstring(v49);
  try
  {
    while ( 1 )
    {
LABEL_2:
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v9 = Element;
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
        {
          *((_WORD *)this + 29) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                     v48,
                                     (__int64)this + 168);
          *((_WORD *)this + 101) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                      v48,
                                      (__int64)this + 312);
          std::wstring::_Tidy_deallocate((__int64)v49);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3C0,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)Element);
          std::wstring::_Tidy_deallocate((__int64)v49);
          return v9;
        }
      }
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v49);
      v11 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x35E,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v49);
        return v11;
      }
      v14 = v49;
      if ( v51 > 7 )
        v14 = (_QWORD *)v49[0];
      v15 = v50;
      v16 = v50;
      if ( v50 >= 0xB )
        v16 = 11LL;
      if ( (unsigned int)_o__wcsnicmp(L"propertykey", v14, v16) || v15 != 11 )
        break;
      v17 = 0;
      v18 = 0;
      v52 = 0LL;
      v53 = 0LL;
      v54 = 0LL;
      v19 = std::_WChar_traits<wchar_t>::length((__int64)&Src);
      std::wstring::_Construct<1,wchar_t *>(&v52, &Src, v19);
      *(_QWORD *)v48 = 0LL;
      while ( 1 )
      {
        v20 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        v21 = v20;
        if ( v20 )
          break;
        v22 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v49);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x368,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v22);
          std::wstring::_Tidy_deallocate((__int64)&v52);
          std::wstring::_Tidy_deallocate((__int64)v49);
          return v23;
        }
        v24 = v49;
        if ( v51 > 7 )
          v24 = (_QWORD *)v49[0];
        v25 = v50;
        v26 = v50;
        if ( v50 >= 4 )
          v26 = 4LL;
        if ( !(unsigned int)_o__wcsnicmp(L"name", v24, v26) && v25 == 4 )
        {
          std::wstring::wstring(v55);
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v55);
          v28 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x36D,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v55);
            std::wstring::_Tidy_deallocate((__int64)&v52);
            std::wstring::_Tidy_deallocate((__int64)v49);
            return v28;
          }
          std::wstring::_Tidy_deallocate((__int64)&v52);
          std::wstring::_Take_contents(&v52, (__int64)v55);
          v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x36F,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v29);
            std::wstring::_Tidy_deallocate((__int64)v55);
            std::wstring::_Tidy_deallocate((__int64)&v52);
            std::wstring::_Tidy_deallocate((__int64)v49);
            return v30;
          }
          ++v17;
          goto LABEL_44;
        }
        v31 = v49;
        if ( v51 > 7 )
          v31 = (_QWORD *)v49[0];
        v32 = v50;
        v33 = v50;
        if ( v50 >= 5 )
          v33 = 5LL;
        if ( (unsigned int)_o__wcsnicmp(L"index", v31, v33) || v32 != 5 )
        {
          if ( *((_BYTE *)a3 + 152) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x385,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x87C52407LL);
            std::wstring::_Tidy_deallocate((__int64)&v52);
            std::wstring::_Tidy_deallocate((__int64)v49);
            return 2277843975LL;
          }
          v42 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v43 = v42;
          if ( v42 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x388,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v42);
            std::wstring::_Tidy_deallocate((__int64)&v52);
            std::wstring::_Tidy_deallocate((__int64)v49);
            return v43;
          }
        }
        else
        {
          std::wstring::wstring(v55);
          v34 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v55);
          v35 = v34;
          if ( v34 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x375,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v34);
            std::wstring::_Tidy_deallocate((__int64)v55);
            std::wstring::_Tidy_deallocate((__int64)&v52);
            std::wstring::_Tidy_deallocate((__int64)v49);
            return v35;
          }
          v36 = std::_WChar_traits<wchar_t>::length((__int64)L"*");
          v37 = (const wchar_t *)v55;
          if ( v56 > 7 )
            v37 = (const wchar_t *)v55[0];
          if ( std::_Traits_equal<std::char_traits<wchar_t>>(v37, v55[2], (const wchar_t *)L"*", v36) )
          {
            v38 = -2LL;
          }
          else
          {
            v39 = v55;
            if ( v56 > 7 )
              v39 = (_QWORD *)v55[0];
            v38 = (int)_o__wtoi(v39);
          }
          *(_QWORD *)v48 = v38;
          v40 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v41 = v40;
          if ( v40 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x37E,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v40);
            std::wstring::_Tidy_deallocate((__int64)v55);
            std::wstring::_Tidy_deallocate((__int64)&v52);
            std::wstring::_Tidy_deallocate((__int64)v49);
            return v41;
          }
          ++v18;
LABEL_44:
          std::wstring::_Tidy_deallocate((__int64)v55);
        }
      }
      if ( (int)(v20 + 0x80000000) >= 0 && v20 != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38C,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)v20);
        std::wstring::_Tidy_deallocate((__int64)&v52);
        std::wstring::_Tidy_deallocate((__int64)v49);
        return v21;
      }
      if ( v18 > 1 || v17 > 1 || v17 == 1 && !v53 || !v17 && !v18 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x392,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x87C52402LL);
        std::wstring::_Tidy_deallocate((__int64)&v52);
        std::wstring::_Tidy_deallocate((__int64)v49);
        return 2277843970LL;
      }
      if ( !a4 )
      {
        v44 = 168LL;
        goto LABEL_62;
      }
      if ( a4 == 1 )
      {
        v44 = 312LL;
LABEL_62:
        v45 = (_QWORD *)((char *)this + v44);
        if ( (Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + v44) )
        {
          if ( *v45 == v45[1] && !v17 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3A5,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x87C5243CLL);
            std::wstring::_Tidy_deallocate((__int64)&v52);
            std::wstring::_Tidy_deallocate((__int64)v49);
            return 2277844028LL;
          }
          if ( v17 == 1 )
            std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>(v45, &v52);
          if ( v18 == 1 )
            std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(v45, v48);
        }
      }
      std::wstring::_Tidy_deallocate((__int64)&v52);
    }
    if ( *((_BYTE *)a3 + 152) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B8,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)0x87C52407LL);
      std::wstring::_Tidy_deallocate((__int64)v49);
      result = 2277843975LL;
    }
    else
    {
      v46 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v47 = v46;
      if ( v46 >= 0 )
        goto LABEL_2;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BB,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)(unsigned int)v46);
      std::wstring::_Tidy_deallocate((__int64)v49);
      result = v47;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C8,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                           v12);
  }
  return result;
}
