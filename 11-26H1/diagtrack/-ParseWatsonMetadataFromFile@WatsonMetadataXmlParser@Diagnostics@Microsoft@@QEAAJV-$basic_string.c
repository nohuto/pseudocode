/*
 * XREFs of ?ParseWatsonMetadataFromFile@WatsonMetadataXmlParser@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1802A31B4
 * Callers:
 *     ?ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18029D2C8 (-ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV-$shared_ptr@UWa.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017F678 (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18017F6D8 (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017FA28 (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ParseFromXml@WatsonMetadataXmlParser@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x1802A2DA8 (-ParseFromXml@WatsonMetadataXmlParser@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAV-$basic_s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::WatsonMetadataXmlParser::ParseWatsonMetadataFromFile(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  const char *v14; // r9
  __int64 result; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int128 v24; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v25[64]; // [rsp+50h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  Microsoft::Diagnostics::XMLFacade::XMLFacade((Microsoft::Diagnostics::XMLFacade *)v25);
  try
  {
    v24 = *a2;
    v8 = Microsoft::Diagnostics::XMLFacade::InitializeFromFile((__int64)v25, (__int64)&v24);
    v10 = v8;
    if ( v8 >= 0 )
    {
      v16 = Microsoft::Diagnostics::WatsonMetadataXmlParser::ParseFromXml(
              v9,
              (Microsoft::Diagnostics::XMLFacade *)v25,
              a3,
              a4,
              a5);
      v20 = v16;
      if ( v16 >= 0 )
      {
        Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v25, v17, v18, v19);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v25, v21, v22, v23);
        result = v20;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
        (const char *)(unsigned int)v8);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
        (const char *)v10);
      Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v25, v11, v12, v13);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                           v14);
  }
  return result;
}
