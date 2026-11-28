/*
 * XREFs of ?ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800E792C
 * Callers:
 *     ?ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@@Z @ 0x1800F43D0 (-ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800E5260 (-ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVX.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5454 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E7CB8 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18018610C (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioXmlLoader::ParseFromXml(
        Microsoft::Diagnostics::ScenarioXmlLoader *this,
        const struct Microsoft::Diagnostics::ScenarioXmlLoader::InternalMetadata *a2,
        struct Microsoft::Diagnostics::XMLFacade *a3,
        struct Microsoft::Diagnostics::ProcessManifestCallbacks *a4)
{
  int Element; // eax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  const char *v10; // r9
  __int64 result; // rax
  int CurrentElementName; // eax
  unsigned int v13; // ebx
  __int64 v14; // rax
  int v15; // ebx
  __int64 v16; // r8
  unsigned int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rax
  int v22; // ebx
  __int64 v23; // r8
  Microsoft::Diagnostics::ScenarioXmlLoader *v24; // rcx
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int128 v31; // [rsp+30h] [rbp-88h] BYREF
  __int128 v32; // [rsp+40h] [rbp-78h] BYREF
  __int128 v33; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v34; // [rsp+70h] [rbp-48h]
  __int64 v35; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    v33 = 0LL;
    v34 = 0LL;
    v35 = 7LL;
    LOWORD(v33) = 0;
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a3);
    v8 = Element;
    if ( Element >= 0 )
    {
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a3, &v33);
      v13 = CurrentElementName;
      if ( CurrentElementName >= 0 )
      {
        v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v33);
        v15 = v34;
        v16 = v34;
        if ( v34 >= 9 )
          v16 = 9LL;
        if ( (unsigned int)_o__wcsnicmp(L"diagrules", v14, v16) || v15 != 9 )
        {
          v31 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v33);
          v32 = *(_OWORD *)&off_18039BDE0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v32, (__int64 *)&v31) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5A,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
              (const char *)0x87C52422LL);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
            result = 2277844002LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x55,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
              (const char *)0x87C5101FLL);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
            result = 2277838879LL;
          }
        }
        else
        {
          while ( 1 )
          {
            v17 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a3);
            v18 = v17;
            if ( v17 )
              break;
            v19 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a3, &v33);
            v20 = v19;
            if ( v19 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x61,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                (const char *)(unsigned int)v19);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
              return v20;
            }
            v21 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v33);
            v22 = v34;
            v23 = v34;
            if ( v34 >= 9 )
              v23 = 9LL;
            if ( (unsigned int)_o__wcsnicmp(L"scenarios", v21, v23) || v22 != 9 )
            {
              v27 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a3);
              v28 = v27;
              if ( v27 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x6A,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                  (const char *)(unsigned int)v27);
                if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v33) )
                  std::wstring::_Deallocate_for_capacity(v29, v33, v35);
                return v28;
              }
            }
            else
            {
              v25 = Microsoft::Diagnostics::ScenarioXmlLoader::ParseScenariosImpl(v24, a2, a3, a4);
              v26 = v25;
              if ( v25 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x84,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                  (const char *)(unsigned int)v25);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x65,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                  (const char *)v26);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
                return v26;
              }
            }
          }
          if ( (int)(v17 + 0x80000000) < 0 || v17 == -2147024270 )
          {
            if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v33) )
              std::wstring::_Deallocate_for_capacity(v30, v33, v35);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x70,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
              (const char *)v17);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
            result = v18;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
          (const char *)(unsigned int)CurrentElementName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
        result = v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
        (const char *)(unsigned int)Element);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v33) )
        std::wstring::_Deallocate_for_capacity(v9, v33, v35);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x74,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v10);
  }
  return result;
}
