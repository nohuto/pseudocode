/*
 * XREFs of ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18001A270
 * Callers:
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E3364 (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801B5DF8 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 * Callees:
 *     _Microsoft::Diagnostics::IFilterDef::Create_::_2_::_lambda_1_::operator() @ 0x18001A59C (_Microsoft--Diagnostics--IFilterDef--Create_--_2_--_lambda_1_--operator().c)
 *     ??$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSinglePropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18001A600 (--$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSingl.c)
 *     ??$make_shared@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRegistryKeyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18001A674 (--$make_shared@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRegistry.c)
 *     ??$make_shared@VDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDualPropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18001A884 (--$make_shared@VDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VDualPro.c)
 *     ??$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18001A9D0 (--$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTe.c)
 *     ??$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VPicFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18001AABC (--$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VPicFileI.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VScriptFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18001AB34 (--$-0$$V@-$_Ref_count_obj2@VScriptFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801E87A0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801ECDD4 (--$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFileInfoFil.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801EF780 (--$-0$$V@-$_Ref_count_obj2@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     IsPicRetrieveFileInfoPresent @ 0x180200DD4 (IsPicRetrieveFileInfoPresent.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::IFilterDef::Create(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // r8
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r14
  __int64 v10; // r8
  unsigned __int64 v11; // rdi
  __int64 v12; // r8
  unsigned __int64 v13; // rdi
  _QWORD *v14; // rax
  __int64 v16; // r8
  unsigned __int64 v17; // rdi
  __int64 v18; // r8
  unsigned __int64 v19; // rdi
  unsigned __int32 v20; // xmm6_4
  __int64 v21; // rax
  unsigned int v22; // [rsp+20h] [rbp-40h]
  _QWORD *v23; // [rsp+28h] [rbp-38h] BYREF
  char v24; // [rsp+30h] [rbp-30h]
  _BYTE v25[8]; // [rsp+38h] [rbp-28h] BYREF
  std::_Ref_count_base *v26; // [rsp+40h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  void *v28; // [rsp+88h] [rbp+28h]
  void *v29; // [rsp+88h] [rbp+28h]

  v23 = a2;
  v24 = 1;
  v4 = 25LL;
  v5 = a2[1];
  if ( v5 < 0x19 )
    v4 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"dualtriggerpropertyfilter", *a2, v4)
    && _mm_srli_si128(*(__m128i *)&off_1803900A0, 8).m128i_u32[0] == (_DWORD)v5 )
  {
    v14 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::DualPropertyFilterDef,>(v25);
    goto LABEL_22;
  }
  v6 = 14LL;
  v7 = 14LL;
  v8 = a2[1];
  if ( v8 < 0xE )
    v7 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"fileinfofilter", *a2, v7)
    && _mm_srli_si128(*(__m128i *)&off_1803900B0, 8).m128i_u32[0] == (_DWORD)v8 )
  {
    if ( (unsigned __int8)IsPicRetrieveFileInfoPresent() )
      v14 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::PicFileInfoFilterDef,>(v25);
    else
      v14 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::FileInfoFilterDef,>(v25);
LABEL_22:
    *a1 = *v14;
    a1[1] = v14[1];
    *v14 = 0LL;
    v14[1] = 0LL;
    if ( v26 )
      std::_Ref_count_base::_Decref(v26);
    goto LABEL_24;
  }
  v9 = a2[1];
  if ( v9 < 0xE )
    v6 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"registryfilter", *a2, v6)
    && _mm_srli_si128(*(__m128i *)&off_1803900C0, 8).m128i_u32[0] == (_DWORD)v9 )
  {
    v14 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::RegistryKeyFilterDef,>(v25);
    goto LABEL_22;
  }
  v10 = 19LL;
  v11 = a2[1];
  if ( v11 < 0x13 )
    v10 = a2[1];
  if ( !(unsigned int)_o__wcsnicmp(L"servicestatusfilter", *a2, v10)
    && _mm_srli_si128(*(__m128i *)&off_1803900D0, 8).m128i_u32[0] == (_DWORD)v11 )
  {
    v29 = operator new(0xF8uLL);
    v21 = std::_Ref_count_obj2<Microsoft::Diagnostics::ServiceStatusFilterDef>::_Ref_count_obj2<Microsoft::Diagnostics::ServiceStatusFilterDef>(v29);
  }
  else
  {
    v12 = 27LL;
    v13 = a2[1];
    if ( v13 < 0x1B )
      v12 = a2[1];
    if ( !(unsigned int)_o__wcsnicmp(L"singletriggerpropertyfilter", *a2, v12)
      && _mm_srli_si128(*(__m128i *)&off_1803900E0, 8).m128i_u32[0] == (_DWORD)v13 )
    {
      v14 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SinglePropertyFilterDef,>(v25);
      goto LABEL_22;
    }
    v16 = 23LL;
    v17 = a2[1];
    if ( v17 < 0x17 )
      v16 = a2[1];
    if ( !(unsigned int)_o__wcsnicmp(L"telemetryprotocolfilter", *a2, v16)
      && _mm_srli_si128(*(__m128i *)&off_180390218, 8).m128i_u32[0] == (_DWORD)v17 )
    {
      v14 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::TelemetryProtocolFilterDef,>(v25);
      goto LABEL_22;
    }
    v18 = 12LL;
    v19 = a2[1];
    if ( v19 < 0xC )
      v18 = a2[1];
    if ( (unsigned int)_o__wcsnicmp(L"scriptfilter", *a2, v18)
      || (v20 = _mm_srli_si128(*(__m128i *)&off_1803902F8, 8).m128i_u32[0], v20 != (_DWORD)v19) )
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
    v28 = operator new(v20 - (unsigned int)v19 + 104);
    v21 = std::_Ref_count_obj2<Microsoft::Diagnostics::ScriptFilter>::_Ref_count_obj2<Microsoft::Diagnostics::ScriptFilter>(v28);
  }
  *a1 = v21 + 16;
  a1[1] = v21;
LABEL_24:
  v24 = 0;
  Microsoft::Diagnostics::IFilterDef::Create_::_2_::_lambda_1_::operator()(&v23);
  return a1;
}
