/*
 * XREFs of ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800F6C50
 * Callers:
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180082A34 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18028E02C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSinglePropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800F6EEC (--$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSingl.c)
 *     ??$make_shared@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRegistryKeyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800F6F60 (--$make_shared@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRegistry.c)
 *     ??$make_shared@VDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDualPropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800F6FEC (--$make_shared@VDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VDualPro.c)
 *     ??$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800F7050 (--$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTe.c)
 *     _Microsoft::Diagnostics::IFilterDef::Create_::_2_::_lambda_1_::operator() @ 0x1800F7144 (_Microsoft--Diagnostics--IFilterDef--Create_--_2_--_lambda_1_--operator().c)
 *     ??$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScriptFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800F71A8 (--$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VScriptFilter@Dia.c)
 *     ??$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VPicFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800F7248 (--$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VPicFileI.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18017B55C (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_shared@VServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VServiceStatusFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18018C7AC (--$make_shared@VServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VServic.c)
 *     ??$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18019806C (--$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFileInfoFil.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18019C754 (IsPicRetrieveFileInfoPresent.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::IFilterDef::Create(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // r14
  __int64 v5; // r8
  unsigned __int64 v6; // r14
  __int64 v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v9; // r14
  __int64 v10; // r8
  unsigned __int64 v11; // r14
  __int64 v12; // r8
  unsigned __int64 v13; // r14
  __int64 v14; // r8
  _QWORD *v15; // rax
  unsigned __int64 v17; // r14
  __int64 v18; // r8
  __int128 v19; // xmm1
  unsigned __int64 v20; // rsi
  __int64 v21; // r8
  unsigned int v22; // [rsp+20h] [rbp-30h]
  _QWORD *v23; // [rsp+28h] [rbp-28h] BYREF
  char v24; // [rsp+30h] [rbp-20h]
  _BYTE v25[8]; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v26; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v23 = a2;
  v24 = 1;
  v4 = a2[1];
  v5 = v4;
  if ( v4 >= 0x19 )
    v5 = 25LL;
  if ( !(unsigned int)_o__wcsnicmp(L"dualtriggerpropertyfilter", *a2, v5) && 25 == (_DWORD)v4 )
  {
    v15 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::DualPropertyFilterDef,>(v25);
  }
  else
  {
    v6 = a2[1];
    v7 = v6;
    if ( v6 >= 0xE )
      v7 = 14LL;
    if ( !(unsigned int)_o__wcsnicmp(L"fileinfofilter", *a2, v7) && (_DWORD)v6 == 14 )
    {
      if ( (unsigned __int8)IsPicRetrieveFileInfoPresent(v8) )
        v15 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::PicFileInfoFilterDef,>(v25);
      else
        v15 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::FileInfoFilterDef,>(v25);
    }
    else
    {
      v9 = a2[1];
      v10 = v9;
      if ( v9 >= 0xE )
        v10 = 14LL;
      if ( !(unsigned int)_o__wcsnicmp(L"registryfilter", *a2, v10) && 14 == (_DWORD)v9 )
      {
        v15 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::RegistryKeyFilterDef,>(v25);
      }
      else
      {
        v11 = a2[1];
        v12 = v11;
        if ( v11 >= 0x13 )
          v12 = 19LL;
        if ( !(unsigned int)_o__wcsnicmp(L"servicestatusfilter", *a2, v12) && 19 == (_DWORD)v11 )
        {
          v15 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::ServiceStatusFilterDef,>(v25);
        }
        else
        {
          v13 = a2[1];
          v14 = v13;
          if ( v13 >= 0x1B )
            v14 = 27LL;
          if ( (unsigned int)_o__wcsnicmp(L"singletriggerpropertyfilter", *a2, v14) || 27 != (_DWORD)v13 )
          {
            v17 = a2[1];
            v18 = v17;
            if ( v17 >= 0x17 )
              v18 = 23LL;
            if ( (unsigned int)_o__wcsnicmp(L"telemetryprotocolfilter", *a2, v18) || 23 != (_DWORD)v17 )
            {
              v19 = *(_OWORD *)a2;
              v20 = a2[1];
              v21 = v20;
              if ( v20 >= 0xC )
                v21 = 12LL;
              if ( (unsigned int)_o__wcsnicmp(L"scriptfilter", v19, v21) || 12 != (_DWORD)v20 )
              {
                wil::details::in1diag3::Log_Win32(
                  retaddr,
                  (void *)0xA2,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filterdef.cpp",
                  (const char *)0x490,
                  v22);
                *a1 = 0LL;
                a1[1] = 0LL;
                return a1;
              }
              v15 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::ScriptFilter,>(v25);
            }
            else
            {
              v15 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::TelemetryProtocolFilterDef,>(v25);
            }
          }
          else
          {
            v15 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SinglePropertyFilterDef,>(v25);
          }
        }
      }
    }
  }
  *a1 = *v15;
  a1[1] = v15[1];
  *v15 = 0LL;
  v15[1] = 0LL;
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
  v24 = 0;
  Microsoft::Diagnostics::IFilterDef::Create_::_2_::_lambda_1_::operator()(&v23);
  return a1;
}
