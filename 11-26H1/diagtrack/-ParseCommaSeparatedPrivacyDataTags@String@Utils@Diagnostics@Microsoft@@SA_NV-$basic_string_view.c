/*
 * XREFs of ?ParseCommaSeparatedPrivacyDataTags@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x180178AE8
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801BB3D0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802D0480 (-ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenario.c)
 * Callees:
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180031E2C (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
char __fastcall Microsoft::Diagnostics::Utils::String::ParseCommaSeparatedPrivacyDataTags(__int128 *a1, _QWORD *a2)
{
  unsigned __int64 v4; // r8
  const void *v5; // rcx
  __int128 *v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // r15
  unsigned __int64 v10; // rax
  int v11; // r14d
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rax
  int v16; // r14d
  _QWORD *v17; // rcx
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rax
  int v21; // r14d
  _QWORD *v22; // rcx
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rax
  int v26; // r14d
  _QWORD *v27; // rcx
  unsigned __int64 v28; // rsi
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rax
  int v31; // r14d
  _QWORD *v32; // rcx
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // rax
  int v36; // r14d
  _QWORD *v37; // rcx
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // r8
  _QWORD v40[3]; // [rsp+28h] [rbp-80h] BYREF
  __m128i v41; // [rsp+40h] [rbp-68h] BYREF
  __int128 v42; // [rsp+50h] [rbp-58h] BYREF
  __int128 v43; // [rsp+60h] [rbp-48h] BYREF
  __int128 v44; // [rsp+70h] [rbp-38h]

  v43 = 0LL;
  v44 = 0LL;
  v4 = std::_WChar_traits<wchar_t>::length((__int64)L",");
  std::wstring::_Construct<1,wchar_t *>(&v43, v5, v4);
  v6 = &v43;
  if ( *((_QWORD *)&v44 + 1) > 7uLL )
    v6 = (__int128 *)v43;
  v41.m128i_i64[0] = (__int64)v6;
  v41.m128i_i64[1] = v44;
  v42 = *a1;
  Microsoft::Diagnostics::Utils::String::Split<std::wstring>(v40, &v42, &v41);
  std::wstring::_Tidy_deallocate((__int64)&v43);
  v7 = (_QWORD *)v40[0];
  v8 = (_QWORD *)v40[1];
  while ( 1 )
  {
    if ( v7 == v8 )
    {
      std::vector<std::wstring>::_Tidy(v40);
      return 1;
    }
    v10 = std::_WChar_traits<wchar_t>::length((__int64)L"pdt_browsinghistory");
    v11 = v10;
    v12 = v7;
    if ( v7[3] > 7uLL )
      v12 = (_QWORD *)*v7;
    v13 = v7[2];
    v14 = v13;
    if ( v10 < v13 )
      v14 = v10;
    if ( !(unsigned int)_o__wcsnicmp(v12, L"pdt_browsinghistory", v14) && (_DWORD)v13 == v11 )
    {
      *a2 |= 2uLL;
      goto LABEL_31;
    }
    v15 = std::_WChar_traits<wchar_t>::length((__int64)L"pdt_deviceconnectivityandconfiguration");
    v16 = v15;
    v17 = v7;
    if ( v7[3] > 7uLL )
      v17 = (_QWORD *)*v7;
    v18 = v7[2];
    v19 = v18;
    if ( v15 < v18 )
      v19 = v15;
    if ( !(unsigned int)_o__wcsnicmp(v17, L"pdt_deviceconnectivityandconfiguration", v19) && (_DWORD)v18 == v16 )
    {
      *a2 |= 0x800uLL;
      goto LABEL_31;
    }
    v20 = std::_WChar_traits<wchar_t>::length((__int64)L"pdt_inkingtypingandspeechutterance");
    v21 = v20;
    v22 = v7;
    if ( v7[3] > 7uLL )
      v22 = (_QWORD *)*v7;
    v23 = v7[2];
    v24 = v23;
    if ( v20 < v23 )
      v24 = v20;
    if ( !(unsigned int)_o__wcsnicmp(v22, L"pdt_inkingtypingandspeechutterance", v24) && (_DWORD)v23 == v21 )
    {
      *a2 |= 0x20000uLL;
      goto LABEL_31;
    }
    v25 = std::_WChar_traits<wchar_t>::length((__int64)L"pdt_productandserviceperformance");
    v26 = v25;
    v27 = v7;
    if ( v7[3] > 7uLL )
      v27 = (_QWORD *)*v7;
    v28 = v7[2];
    v29 = v28;
    if ( v25 < v28 )
      v29 = v25;
    if ( !(unsigned int)_o__wcsnicmp(v27, L"pdt_productandserviceperformance", v29) && (_DWORD)v28 == v26 )
    {
      *a2 |= 0x1000000uLL;
      goto LABEL_31;
    }
    v30 = std::_WChar_traits<wchar_t>::length((__int64)L"pdt_productandserviceusage");
    v31 = v30;
    v32 = v7;
    if ( v7[3] > 7uLL )
      v32 = (_QWORD *)*v7;
    v33 = v7[2];
    v34 = v33;
    if ( v30 < v33 )
      v34 = v30;
    if ( !(unsigned int)_o__wcsnicmp(v32, L"pdt_productandserviceusage", v34) && (_DWORD)v33 == v31 )
    {
      *a2 |= 0x2000000uLL;
      goto LABEL_31;
    }
    v35 = std::_WChar_traits<wchar_t>::length((__int64)L"pdt_softwaresetupandinventory");
    v36 = v35;
    v37 = v7;
    if ( v7[3] > 7uLL )
      v37 = (_QWORD *)*v7;
    v38 = v7[2];
    v39 = v38;
    if ( v35 < v38 )
      v39 = v35;
    if ( (unsigned int)_o__wcsnicmp(v37, L"pdt_softwaresetupandinventory", v39) || (_DWORD)v38 != v36 )
      break;
    *a2 |= 0x80000000uLL;
LABEL_31:
    v7 += 4;
  }
  std::vector<std::wstring>::_Tidy(v40);
  return 0;
}
