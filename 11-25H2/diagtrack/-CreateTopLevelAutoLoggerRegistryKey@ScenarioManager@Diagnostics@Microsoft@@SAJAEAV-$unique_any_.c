/*
 * XREFs of ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18026FB38
 * Callers:
 *     UtcSysprepGeneralize @ 0x1801CEC10 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180272708 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180021658 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x1800262CC (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18007A8C0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3D1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800FBBDC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800FBBDC.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014C63C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014D438 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18017756C (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18021438C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802BCD88 (-GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey(PHKEY phkResult)
{
  HKEY v2; // rdi
  const WCHAR *v3; // rax
  int Key; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int128 *v9; // rax
  int v10; // eax
  __int128 *v11; // rax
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
  int v25; // [rsp+20h] [rbp-258h]
  int v26; // [rsp+20h] [rbp-258h]
  int v27; // [rsp+20h] [rbp-258h]
  __int128 v28; // [rsp+50h] [rbp-228h] BYREF
  __int128 v29; // [rsp+60h] [rbp-218h] BYREF
  _DWORD v30[4]; // [rsp+70h] [rbp-208h] BYREF
  __int128 v31; // [rsp+80h] [rbp-1F8h] BYREF
  _QWORD v32[4]; // [rsp+A0h] [rbp-1D8h] BYREF
  _BYTE v33[32]; // [rsp+C0h] [rbp-1B8h] BYREF
  _BYTE v34[32]; // [rsp+E0h] [rbp-198h] BYREF
  _BYTE v35[176]; // [rsp+100h] [rbp-178h] BYREF
  _BYTE v36[176]; // [rsp+1B0h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath((__int64)v32);
  std::wstring::append(v32, (__int64)Microsoft::Diagnostics::ETWConsumer::k_dtSessionName, 0x12uLL);
  v2 = *phkResult;
  if ( *phkResult )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v28);
    RegCloseKey(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v28);
  }
  *phkResult = 0LL;
  v3 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v32);
  Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 0LL, 0, 0x20007u, 0LL, phkResult, 0LL);
  if ( Key > 0 )
    Key = (unsigned __int16)Key | 0x80070000;
  if ( Key < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3497LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)Key,
      v25);
  v28 = *(_OWORD *)&off_18039B370;
  v31 = *(_OWORD *)&off_18039B380;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)v36,
    (int *)&Microsoft::Diagnostics::ETWConsumer::k_dtDefaultBufferSizeKB,
    &v31,
    &v28,
    0);
  v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v36);
  *(_QWORD *)&v28 = L"BufferSize";
  *((_QWORD *)&v28 + 1) = 10LL;
  v31 = v28;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, &v31, v5);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3504LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v6,
      v26);
  LODWORD(v28) = 4;
  v31 = *(_OWORD *)&off_18039B390;
  v29 = *(_OWORD *)&off_18039B380;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v35, (int *)&v28, &v29, &v31, 0);
  v7 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v35);
  *(_QWORD *)&v28 = L"MinimumBuffers";
  *((_QWORD *)&v28 + 1) = 14LL;
  v29 = v28;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, &v29, v7);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3511LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v8,
      v27);
  Microsoft::Diagnostics::ETWConsumer::GetSystemAutologgerFileLocation(v34);
  v9 = (__int128 *)std::wstring::operator std::wstring_view((__int64)v34);
  *(_QWORD *)&v28 = L"FileName";
  *((_QWORD *)&v28 + 1) = 8LL;
  v29 = *v9;
  v31 = v28;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetString(*phkResult, &v31, &v29);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3519LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v10,
      v27);
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(
    (__int64)v33,
    (__int64)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionGuid,
    1u);
  v11 = (__int128 *)std::wstring::operator std::wstring_view((__int64)v33);
  *(_QWORD *)&v28 = L"Guid";
  *((_QWORD *)&v28 + 1) = 4LL;
  v29 = *v11;
  v31 = v28;
  v12 = Microsoft::Diagnostics::Utils::Registry::SetString(*phkResult, &v31, &v29);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3523LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v12,
      v27);
  *(_QWORD *)&v28 = L"LogFileMode";
  *((_QWORD *)&v28 + 1) = 11LL;
  v29 = v28;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, &v29, 134217745);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3527LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v13,
      v27);
  *(_QWORD *)&v28 = L"MaxFileSize";
  *((_QWORD *)&v28 + 1) = 11LL;
  v29 = v28;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, &v29, 32);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3530LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v14,
      v27);
  *(_QWORD *)&v28 = L"FileMax";
  *((_QWORD *)&v28 + 1) = 7LL;
  v29 = v28;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, &v29, 7);
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3533LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v15,
      v27);
  *(_QWORD *)&v28 = L"Start";
  *((_QWORD *)&v28 + 1) = 5LL;
  v29 = v28;
  v16 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, &v29, 1);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3537LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v16,
      v27);
  v30[0] = 0;
  v29 = *(_OWORD *)&off_18039B360;
  v31 = *(_OWORD *)&off_18039B4E0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v31, &v29, v30);
  if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)&v28, v30[0]) == 1 )
  {
    *(_QWORD *)&v28 = L"ClockType";
    *((_QWORD *)&v28 + 1) = 9LL;
    v29 = v28;
    v17 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, &v29, 2);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3545LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v17,
        v27);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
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
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
  return 0LL;
}
