/*
 * XREFs of ?ParseFromXml@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802D1590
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
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801014F8 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180142BD4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ParseTargetingInfo@DScriptConfigurationDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802D198C (-ParseTargetingInfo@DScriptConfigurationDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUSce.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::DScriptConfigurationDef::ParseFromXml(
        Microsoft::Diagnostics::DScriptConfigurationDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  unsigned int Element; // eax
  unsigned int v7; // edi
  int CurrentElementName; // eax
  unsigned int v9; // edi
  int InnerText; // eax
  unsigned int v12; // edi
  __int64 v13; // r8
  const char *v14; // r9
  int v15; // eax
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  unsigned int v22; // ebx
  __int128 v23; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v24; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-98h] BYREF
  __int64 v26; // [rsp+60h] [rbp-88h] BYREF
  __int64 v27; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v28[4]; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v29[4]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x57,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
        (const char *)(unsigned int)v21);
      return v22;
    }
  }
  else
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v7 = Element;
      if ( Element )
        break;
      std::wstring::wstring(v28);
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v28);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x36,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v28);
        return v9;
      }
      v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, &v25);
      v23 = *(_OWORD *)&off_1803AC6B0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v23, (__int64 *)&v24) )
      {
        v23 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, &v27);
        v24 = *(_OWORD *)&off_1803AC690;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v24, (__int64 *)&v23) )
        {
          if ( *((_BYTE *)a3 + 152) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4C,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
              (const char *)0x87C52407LL);
            std::wstring::_Tidy_deallocate((__int64)v28);
            return 2277843975LL;
          }
          v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4F,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
              (const char *)(unsigned int)v19);
            std::wstring::_Tidy_deallocate((__int64)v28);
            return v20;
          }
        }
        else
        {
          v17 = Microsoft::Diagnostics::DScriptConfigurationDef::ParseTargetingInfo(this, a2, a3);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x46,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
              (const char *)(unsigned int)v17);
            std::wstring::_Tidy_deallocate((__int64)v28);
            return v18;
          }
        }
      }
      else
      {
        std::wstring::wstring(v29);
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64)v29);
        v12 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3B,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v29);
          std::wstring::_Tidy_deallocate((__int64)v28);
          return v12;
        }
        v23 = *(_OWORD *)std::wstring::operator std::wstring_view(v29, &v26);
        if ( (int)Microsoft::Diagnostics::Utils::String::DecodeBase64ToString(
                    (__int64)&v23,
                    (_QWORD *)this + 7,
                    v13,
                    v14) < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3F,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
            (const char *)0x87C52507LL);
          std::wstring::_Tidy_deallocate((__int64)v29);
          std::wstring::_Tidy_deallocate((__int64)v28);
          return 2277844231LL;
        }
        v15 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x42,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
            (const char *)(unsigned int)v15);
          std::wstring::_Tidy_deallocate((__int64)v29);
          std::wstring::_Tidy_deallocate((__int64)v28);
          return v16;
        }
        std::wstring::_Tidy_deallocate((__int64)v29);
      }
      std::wstring::_Tidy_deallocate((__int64)v28);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x53,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
        (const char *)Element);
      return v7;
    }
  }
  if ( *((_QWORD *)this + 9) )
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::DScriptConfigurationDef *, _QWORD))(*(_QWORD *)this + 16LL))(
      this,
      0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
      (const char *)0x87C5250DLL);
    return 2277844237LL;
  }
}
