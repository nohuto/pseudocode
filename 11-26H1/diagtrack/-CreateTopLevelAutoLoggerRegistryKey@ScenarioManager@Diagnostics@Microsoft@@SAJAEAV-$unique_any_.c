/*
 * XREFs of ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1802AE8E4
 * Callers:
 *     UtcSysprepGeneralize @ 0x1802322D0 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802B0304 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180028D80 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180028D80.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18003CC4C (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180057C00 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801923B8 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1801923B8.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180192F88 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801E301C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801E7988 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802E9304 (-GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey(PHKEY phkResult)
{
  HKEY v2; // rdi
  const WCHAR *v3; // rdx
  int Key; // eax
  unsigned int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  DWORD dwOptions; // [rsp+20h] [rbp-2A8h]
  DWORD dwOptionsa; // [rsp+20h] [rbp-2A8h]
  DWORD dwOptionsb; // [rsp+20h] [rbp-2A8h]
  __int128 v28; // [rsp+50h] [rbp-278h] BYREF
  _DWORD v29[4]; // [rsp+60h] [rbp-268h] BYREF
  __int128 v30; // [rsp+70h] [rbp-258h] BYREF
  __int128 v31; // [rsp+80h] [rbp-248h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+90h] [rbp-238h] BYREF
  __int64 v33[4]; // [rsp+B0h] [rbp-218h] BYREF
  _QWORD v34[4]; // [rsp+D0h] [rbp-1F8h] BYREF
  _BYTE v35[224]; // [rsp+F0h] [rbp-1D8h] BYREF
  _BYTE v36[224]; // [rsp+1D0h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(lpSubKey);
  std::wstring::append(
    lpSubKey,
    (void *)Microsoft::Diagnostics::ETWConsumer::k_dtSessionName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionName, 8).m128i_u64[0]);
  v2 = *phkResult;
  if ( *phkResult )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v28);
    RegCloseKey(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v28);
  }
  *phkResult = 0LL;
  v3 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] > (LPCWSTR)7 )
    v3 = lpSubKey[0];
  Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 0LL, 0, 0x20007u, 0LL, phkResult, 0LL);
  if ( Key > 0 )
    Key = (unsigned __int16)Key | 0x80070000;
  if ( Key < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDA9,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)Key,
      dwOptions);
  v28 = *(_OWORD *)&off_1803AB700;
  v30 = *(_OWORD *)&off_1803AB710;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v36, (int *)L"@", &v30, &v28, 0);
  v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v36);
  *(_QWORD *)&v28 = L"BufferSize";
  *((_QWORD *)&v28 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"BufferSize", v6, v5);
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, &v28);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDB0,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v7,
      dwOptionsa);
  LODWORD(v28) = 4;
  v30 = *(_OWORD *)&off_1803AB6F0;
  v31 = *(_OWORD *)&off_1803AB710;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v35, (int *)&v28, &v31, &v30, 0);
  v8 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v35);
  *(_QWORD *)&v28 = L"MinimumBuffers";
  *((_QWORD *)&v28 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"MinimumBuffers", v9, v8);
  v10 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, &v28);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDB7,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v10,
      dwOptionsb);
  Microsoft::Diagnostics::ETWConsumer::GetSystemAutologgerFileLocation(v34);
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view(v34, &v30);
  *(_QWORD *)&v28 = L"FileName";
  *((_QWORD *)&v28 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"FileName");
  v11 = Microsoft::Diagnostics::Utils::Registry::SetString((__int64)*phkResult, &v28, &v31);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDBF,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v11,
      dwOptionsb);
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(
    v33,
    (__int64)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionGuid,
    1u);
  v31 = *(_OWORD *)std::wstring::operator std::wstring_view(v33, &v30);
  *(_QWORD *)&v28 = L"Guid";
  *((_QWORD *)&v28 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"Guid");
  v12 = Microsoft::Diagnostics::Utils::Registry::SetString((__int64)*phkResult, &v28, &v31);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDC3,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v12,
      dwOptionsb);
  *(_QWORD *)&v28 = L"LogFileMode";
  *((_QWORD *)&v28 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"LogFileMode");
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, &v28);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDC7,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v13,
      dwOptionsb);
  *(_QWORD *)&v28 = L"MaxFileSize";
  *((_QWORD *)&v28 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"MaxFileSize");
  v14 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, &v28);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDCA,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v14,
      dwOptionsb);
  *(_QWORD *)&v28 = L"FileMax";
  *((_QWORD *)&v28 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"FileMax");
  v15 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, &v28);
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDCD,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v15,
      dwOptionsb);
  *(_QWORD *)&v28 = L"Start";
  *((_QWORD *)&v28 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"Start");
  v16 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, &v28);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDD1,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v16,
      dwOptionsb);
  v29[0] = 0;
  v31 = *(_OWORD *)&off_1803AB6E0;
  v30 = *(_OWORD *)&off_1803904C0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v30, &v31, v29);
  if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)&v28, v29[0]) == 1 )
  {
    *(_QWORD *)&v28 = L"ClockType";
    *((_QWORD *)&v28 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"ClockType");
    v17 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, &v28);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xDD9,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v17,
        dwOptionsb);
  }
  std::wstring::_Tidy_deallocate((__int64)v33);
  std::wstring::_Tidy_deallocate((__int64)v34);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v35,
    v18,
    v19,
    v20);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v36,
    v21,
    v22,
    v23);
  std::wstring::_Tidy_deallocate((__int64)lpSubKey);
  return 0LL;
}
