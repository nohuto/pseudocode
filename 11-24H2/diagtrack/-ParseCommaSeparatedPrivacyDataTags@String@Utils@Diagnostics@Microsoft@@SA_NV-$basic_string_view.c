/*
 * XREFs of ?ParseCommaSeparatedPrivacyDataTags@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1800744D0
 * Callers:
 *     ?ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180298730 (-ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenario.c)
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1802C59B0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180074790 (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180076DF4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
char __fastcall Microsoft::Diagnostics::Utils::String::ParseCommaSeparatedPrivacyDataTags(__int128 *a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // r14
  __int64 v8; // rax
  unsigned __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v11; // rax
  unsigned __int64 v12; // rsi
  __int64 v13; // r8
  __int64 v14; // rax
  unsigned __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // rax
  unsigned __int64 v18; // rsi
  __int64 v19; // r8
  __int64 v20; // rax
  unsigned __int64 v21; // rsi
  __int64 v22; // r8
  __int64 v23; // rax
  unsigned __int64 v24; // rsi
  __int64 v25; // r8
  _QWORD v26[2]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v27[4]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v28; // [rsp+50h] [rbp-58h] BYREF
  __int128 v29; // [rsp+60h] [rbp-48h] BYREF
  __int128 v30; // [rsp+70h] [rbp-38h]

  v29 = 0LL;
  v30 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v29, L",", 1LL);
  v26[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v29);
  v26[1] = v30;
  v28 = *a1;
  Microsoft::Diagnostics::Utils::String::Split<std::wstring>(v27, &v28, v26);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v29) )
    std::wstring::_Deallocate_for_capacity(v4, v29, *((_QWORD *)&v30 + 1));
  v5 = v27[0];
  v6 = v27[1];
  while ( 1 )
  {
    if ( v5 == v6 )
    {
      std::vector<std::wstring>::_Tidy(v27);
      return 1;
    }
    v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
    v9 = *(_QWORD *)(v5 + 16);
    v10 = 19LL;
    if ( v9 <= 0x13 )
      v10 = *(_QWORD *)(v5 + 16);
    if ( !(unsigned int)_o__wcsnicmp(v8, L"pdt_browsinghistory", v10) && (_DWORD)v9 == 19 )
    {
      *a2 |= 2uLL;
      goto LABEL_23;
    }
    v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
    v12 = *(_QWORD *)(v5 + 16);
    v13 = 38LL;
    if ( v12 <= 0x26 )
      v13 = *(_QWORD *)(v5 + 16);
    if ( !(unsigned int)_o__wcsnicmp(v11, L"pdt_deviceconnectivityandconfiguration", v13) && (_DWORD)v12 == 38 )
    {
      *a2 |= 0x800uLL;
      goto LABEL_23;
    }
    v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
    v15 = *(_QWORD *)(v5 + 16);
    v16 = 34LL;
    if ( v15 <= 0x22 )
      v16 = *(_QWORD *)(v5 + 16);
    if ( !(unsigned int)_o__wcsnicmp(v14, L"pdt_inkingtypingandspeechutterance", v16) && (_DWORD)v15 == 34 )
    {
      *a2 |= 0x20000uLL;
      goto LABEL_23;
    }
    v17 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
    v18 = *(_QWORD *)(v5 + 16);
    v19 = 32LL;
    if ( v18 <= 0x20 )
      v19 = *(_QWORD *)(v5 + 16);
    if ( !(unsigned int)_o__wcsnicmp(v17, L"pdt_productandserviceperformance", v19) && (_DWORD)v18 == 32 )
    {
      *a2 |= 0x1000000uLL;
      goto LABEL_23;
    }
    v20 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
    v21 = *(_QWORD *)(v5 + 16);
    v22 = 26LL;
    if ( v21 <= 0x1A )
      v22 = *(_QWORD *)(v5 + 16);
    if ( !(unsigned int)_o__wcsnicmp(v20, L"pdt_productandserviceusage", v22) && (_DWORD)v21 == 26 )
    {
      *a2 |= 0x2000000uLL;
      goto LABEL_23;
    }
    v23 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
    v24 = *(_QWORD *)(v5 + 16);
    v25 = 29LL;
    if ( v24 <= 0x1D )
      v25 = *(_QWORD *)(v5 + 16);
    if ( (unsigned int)_o__wcsnicmp(v23, L"pdt_softwaresetupandinventory", v25) || (_DWORD)v24 != 29 )
      break;
    *a2 |= 0x80000000uLL;
LABEL_23:
    v5 += 32LL;
  }
  std::vector<std::wstring>::_Tidy(v27);
  return 0;
}
