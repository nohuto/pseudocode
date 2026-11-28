/*
 * XREFs of ?CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18004F764
 * Callers:
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x18004F92C (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802A3474 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_zstring_view@_W@wil@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1802A38A8 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATION@@@Z @ 0x18004F010 (-InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z @ 0x18018FC9C (--$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180192F88 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::CreateReportAndAddParameters(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        HREPORT *a4)
{
  Microsoft::Diagnostics::WERLoggerBase *v7; // rcx
  int v8; // eax
  HRESULT v9; // ebx
  const WCHAR *v10; // rcx
  DWORD i; // ebx
  __int64 v12; // r9
  HRESULT v13; // eax
  HRESULT v14; // esi
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  HREPORT v18; // [rsp+20h] [rbp-E0h] BYREF
  HRESULT (__stdcall *v19)(HREPORT); // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v20[8]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v21; // [rsp+38h] [rbp-C8h]
  PCWSTR pwzEventType[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v23; // [rsp+50h] [rbp-B0h]
  _WER_REPORT_INFORMATION pReportInformation; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+938h] [rbp+838h]

  v21 = a3;
  memset_0(&pReportInformation, 0, sizeof(pReportInformation));
  v8 = Microsoft::Diagnostics::WERLoggerBase::InitializeReportInformation(v7, &pReportInformation);
  v9 = v8;
  if ( v8 < 0 )
  {
    v16 = (unsigned int)v8;
    v17 = 418LL;
    goto LABEL_16;
  }
  if ( *a4 )
  {
    v18 = *a4;
    wil::last_error_context::last_error_context((wil::last_error_context *)v20);
    v19 = WerReportCloseHandle;
    wistd::invoke<void * (*)(void *),void * &>(&v19, &v18);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v20);
  }
  *a4 = 0LL;
  *(_OWORD *)pwzEventType = 0LL;
  v23 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(pwzEventType, *a2, a2[1]);
  v10 = (const WCHAR *)pwzEventType;
  if ( *((_QWORD *)&v23 + 1) > 7uLL )
    v10 = pwzEventType[0];
  v9 = WerReportCreate(v10, WerReportCritical, &pReportInformation, a4);
  std::wstring::_Tidy_deallocate(pwzEventType);
  if ( v9 < 0 )
  {
    v16 = (unsigned int)v9;
    v17 = 419LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)v16,
      (int)v18);
    goto LABEL_14;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= (unsigned __int64)((__int64)(a3[1] - *a3) >> 5) )
    {
      v9 = 0;
      goto LABEL_14;
    }
    v12 = 32LL * i + *a3;
    if ( *(_QWORD *)(v12 + 24) > 7uLL )
      v12 = *(_QWORD *)v12;
    v13 = WerReportSetParameter(*a4, i, 0LL, (PCWSTR)v12);
    v14 = v13;
    if ( v13 < 0 )
      break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A7,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
    (const char *)(unsigned int)v13,
    (int)v18);
  v9 = v14;
LABEL_14:
  std::vector<std::wstring>::_Tidy(a3);
  return (unsigned int)v9;
}
