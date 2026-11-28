/*
 * XREFs of ?ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x18019BE38
 * Callers:
 *     ?ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@@Z @ 0x18017F3F0 (-ProcessScenariosFromFile@ScenarioXmlLoader@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800E3F68 (-ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVX.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E4164 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E4B00 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5A70 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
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
  const char *v9; // r9
  __int64 result; // rax
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  _QWORD *v13; // rdx
  int v14; // ebx
  __int64 v15; // r8
  unsigned int v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  _QWORD *v20; // rdx
  int v21; // ebx
  __int64 v22; // r8
  Microsoft::Diagnostics::ScenarioXmlLoader *v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  __int128 v28; // [rsp+30h] [rbp-88h] BYREF
  __int128 v29; // [rsp+40h] [rbp-78h] BYREF
  __int64 v30; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v31[2]; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v32; // [rsp+70h] [rbp-48h]
  unsigned __int64 v33; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  std::wstring::wstring(v31);
  try
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a3);
    v8 = Element;
    if ( Element >= 0 )
    {
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a3, v31);
      v12 = CurrentElementName;
      if ( CurrentElementName >= 0 )
      {
        v13 = v31;
        if ( v33 > 7 )
          v13 = (_QWORD *)v31[0];
        v14 = v32;
        v15 = v32;
        if ( v32 >= 9 )
          v15 = 9LL;
        if ( (unsigned int)_o__wcsnicmp(L"diagrules", v13, v15) || v14 != 9 )
        {
          v28 = *(_OWORD *)std::wstring::operator std::wstring_view(v31, &v30);
          v29 = *(_OWORD *)&off_1803AC360;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v29, (__int64 *)&v28) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5A,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
              (const char *)0x87C52422LL);
            std::wstring::_Tidy_deallocate((__int64)v31);
            result = 2277844002LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x55,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
              (const char *)0x87C5101FLL);
            std::wstring::_Tidy_deallocate((__int64)v31);
            result = 2277838879LL;
          }
        }
        else
        {
          while ( 1 )
          {
            v16 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a3);
            v17 = v16;
            if ( v16 )
              break;
            v18 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a3, v31);
            v19 = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x61,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                (const char *)(unsigned int)v18);
              std::wstring::_Tidy_deallocate((__int64)v31);
              return v19;
            }
            v20 = v31;
            if ( v33 > 7 )
              v20 = (_QWORD *)v31[0];
            v21 = v32;
            v22 = v32;
            if ( v32 >= 9 )
              v22 = 9LL;
            if ( (unsigned int)_o__wcsnicmp(L"scenarios", v20, v22) || v21 != 9 )
            {
              v26 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a3);
              v27 = v26;
              if ( v26 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x6A,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                  (const char *)(unsigned int)v26);
                std::wstring::_Tidy_deallocate((__int64)v31);
                return v27;
              }
            }
            else
            {
              v24 = Microsoft::Diagnostics::ScenarioXmlLoader::ParseScenariosImpl(v23, a2, a3, a4);
              v25 = v24;
              if ( v24 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x84,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                  (const char *)(unsigned int)v24);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x65,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                  (const char *)v25);
                std::wstring::_Tidy_deallocate((__int64)v31);
                return v25;
              }
            }
          }
          if ( (int)(v16 + 0x80000000) < 0 || v16 == -2147024270 )
          {
            std::wstring::_Tidy_deallocate((__int64)v31);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x70,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
              (const char *)v16);
            std::wstring::_Tidy_deallocate((__int64)v31);
            result = v17;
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
        std::wstring::_Tidy_deallocate((__int64)v31);
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
        (const char *)(unsigned int)Element);
      std::wstring::_Tidy_deallocate((__int64)v31);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x74,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v9);
  }
  return result;
}
