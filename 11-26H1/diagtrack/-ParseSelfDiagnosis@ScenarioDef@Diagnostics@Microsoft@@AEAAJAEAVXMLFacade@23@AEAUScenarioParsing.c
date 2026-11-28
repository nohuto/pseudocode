/*
 * XREFs of ?ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802C8D4C
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EC670 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E5CA0 (-EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801014F8 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802C8E44 (-ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenario.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseSelfDiagnosis(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  const char *v6; // r9
  __int64 result; // rax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  int v12[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B4,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52414LL);
      result = 2277843988LL;
    }
    else
    {
      while ( 1 )
      {
        *(_OWORD *)v12 = *(_OWORD *)off_1803AC1B0;
        v8 = Microsoft::Diagnostics::XMLFacade::EnterNextElementCheckName(a2, v12);
        v9 = v8;
        if ( v8 )
          break;
        v10 = Microsoft::Diagnostics::ScenarioDef::ParseSelfDiagnosisSubnode(this, a2, a3);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6BA,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v10);
          return v11;
        }
      }
      if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024270 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6BD,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)v8);
        result = v9;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6C1,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v6);
  }
  return result;
}
