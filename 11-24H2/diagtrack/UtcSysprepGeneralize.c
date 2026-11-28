/*
 * XREFs of UtcSysprepGeneralize @ 0x1801CF500
 * Callers:
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x1801CED60 (-SysprepGeneralizeMain@@YAXXZ.c)
 * Callees:
 *     ??1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x180018680 (--1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180021B30 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180021B30.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180022D44 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180076DF4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180104208 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134DE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180138D60 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015FB80 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z @ 0x180178ED8 (-SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180190D94 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@YAXPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@0@QEAV10@AEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@0@@Z @ 0x1801CBC04 (--$_Destroy_range@V-$allocator@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_zstring_view@_W@wil@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x1801CBC3C (--$_Emplace_reallocate@AEBV-$basic_zstring_view@_W@wil@@@-$vector@V-$basic_string@_WU-$char_trai.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_zstring_view@_W@wil@@AEBV12@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@AEAAPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@QEAV21@AEBV?$basic_zstring_view@_W@wil@@1$$QEA_N$$QEAH@Z @ 0x1801CBD24 (--$_Emplace_reallocate@AEBV-$basic_zstring_view@_W@wil@@AEBV12@_NH@-$vector@V-$tuple@V-$basic_st.c)
 *     ??$construct@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@AEBV?$basic_zstring_view@_W@wil@@AEBV34@_NH@?$_Default_allocator_traits@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@1@QEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@AEBV?$basic_zstring_view@_W@wil@@2$$QEA_N$$QEAH@Z @ 0x1801CC124 (--$construct@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@_NK@s.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x1801CE09C (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x1801CE824 (-StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801CEE04 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcSysprepGeneralize@@@details@wil@@QEAA_NXZ @ 0x1801CEECC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcSysprepGeneralize@@@.c)
 *     ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180270EEC (-CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180271718 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     _alloca_probe @ 0x180354390 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=7
__int64 UtcSysprepGeneralize()
{
  int v0; // eax
  wil *v1; // rcx
  int v2; // eax
  ULONG v3; // eax
  const WCHAR *v4; // rax
  const char *v5; // r9
  int v6; // eax
  int TopLevelAutoLoggerRegistryKey; // eax
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 i; // r15
  const WCHAR *v22; // rax
  __int64 j; // r15
  int Key; // eax
  __int64 k; // rdi
  int v27; // eax
  _BYTE v28[16]; // [rsp+30h] [rbp-1168h] BYREF
  HKEY phkResult[2]; // [rsp+40h] [rbp-1158h] BYREF
  HKEY v30[2]; // [rsp+50h] [rbp-1148h] BYREF
  __int128 v31; // [rsp+60h] [rbp-1138h] BYREF
  __int64 v32; // [rsp+70h] [rbp-1128h]
  int v33[4]; // [rsp+80h] [rbp-1118h] BYREF
  __int128 v34; // [rsp+B0h] [rbp-10E8h] BYREF
  __int64 v35; // [rsp+C0h] [rbp-10D8h]
  _BYTE v36[32]; // [rsp+D0h] [rbp-10C8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+F0h] [rbp-10A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1198h] [rbp+0h]

  try
  {
    v0 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
    if ( v0 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3FA,
        (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v0);
    if ( (int)Microsoft::Diagnostics::Utils::Os::StopDiagTrackService() >= 0 )
    {
      *(_OWORD *)v30 = *(_OWORD *)&off_18039ACC0;
      v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(v30);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x400,
          (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v2);
      memset_0(&Properties, 0, 0x1078uLL);
      Properties.Wnode.BufferSize = 4216;
      Properties.Wnode.Flags = 0x20000;
      Properties.LoggerNameOffset = 120;
      Properties.LogFileNameOffset = 2168;
      Properties.Wnode.Guid = Microsoft::Diagnostics::ETWConsumer::k_dtSessionGuid;
      v3 = StopTraceW(0LL, Microsoft::Diagnostics::ETWConsumer::k_dtSessionName, &Properties);
      if ( v3 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          1032LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)v3);
      std::wstring::wstring((__int64)&v34, &Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerShutdownOutputLocation);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&v34, 1, 0LL);
      v4 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v34);
      if ( !DeleteFileW(v4) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x40D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          v5);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v34);
      v6 = Microsoft::Diagnostics::ScenarioManager::CleanAutoLoggerRegistryState();
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x419,
          (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v6);
      phkResult[0] = 0LL;
      TopLevelAutoLoggerRegistryKey = Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey(phkResult);
      if ( TopLevelAutoLoggerRegistryKey < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x41C,
          (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)TopLevelAutoLoggerRegistryKey);
      *(_OWORD *)v30 = 0LL;
      Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        &Properties,
        (int)&s_microsoftTelemetryGroupId,
        0,
        255,
        (__int128 *)v30,
        1);
      v30[0] = phkResult[0];
      Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(
        (Microsoft::Diagnostics::ETWForwarder *)&Properties,
        v30,
        0);
      Microsoft::Diagnostics::ETWForwarder::~ETWForwarder((Microsoft::Diagnostics::ETWForwarder *)&Properties);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcSysprepGeneralize>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcSysprepGeneralize>::GetImpl'::`2'::impl) )
      {
        *(_OWORD *)v30 = 0LL;
        Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
          &Properties,
          (int)&s_WindowsCoreTelemetryGroupId,
          0,
          255,
          (__int128 *)v30,
          1);
        v30[0] = phkResult[0];
        Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(
          (Microsoft::Diagnostics::ETWForwarder *)&Properties,
          v30,
          0);
        Microsoft::Diagnostics::ETWForwarder::~ETWForwarder((Microsoft::Diagnostics::ETWForwarder *)&Properties);
      }
      *(_OWORD *)v30 = 0LL;
      Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        &Properties,
        (int)&s_microsoftWlanTelemetryGroupId,
        -536870912,
        255,
        (__int128 *)v30,
        1);
      v30[0] = phkResult[0];
      Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(
        (Microsoft::Diagnostics::ETWForwarder *)&Properties,
        v30,
        0);
      Microsoft::Diagnostics::ETWForwarder::~ETWForwarder((Microsoft::Diagnostics::ETWForwarder *)&Properties);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(phkResult);
      *(_OWORD *)v30 = *(_OWORD *)&off_18039ACA0;
      *(_OWORD *)phkResult = *(_OWORD *)&off_18039AC90;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v8, (__int128 *)phkResult, (const void **)v30);
      v34 = 0LL;
      v35 = 0LL;
      std::vector<std::wstring>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &>(
        (__int64 *)&v34,
        0LL,
        &off_180385BB0);
      v9 = *((_QWORD *)&v34 + 1);
      v10 = v35;
      if ( *((_QWORD *)&v34 + 1) == v35 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &>(
          (__int64 *)&v34,
          *((__int64 *)&v34 + 1),
          &off_18039AC80);
        v10 = v35;
        v11 = *((_QWORD *)&v34 + 1);
      }
      else
      {
        std::wstring::wstring(*((__int64 *)&v34 + 1), &off_18039AC80);
        v11 = v9 + 32;
        *((_QWORD *)&v34 + 1) = v11;
      }
      if ( v11 == v10 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &>(
          (__int64 *)&v34,
          v11,
          &off_18039AC70);
        v12 = *((_QWORD *)&v34 + 1);
      }
      else
      {
        std::wstring::wstring(v11, &off_18039AC70);
        v12 = v11 + 32;
        *((_QWORD *)&v34 + 1) = v12;
      }
      v31 = 0LL;
      v32 = 0LL;
      LODWORD(phkResult[0]) = 0;
      v28[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
        (__int64 *)&v31,
        0LL,
        (__int64)&off_180385BB0,
        (__int64)&off_18039AC60,
        (__int64)v28,
        (__int64)phkResult);
      LODWORD(phkResult[0]) = 0;
      v28[0] = 0;
      v14 = *((_QWORD *)&v31 + 1);
      v15 = v32;
      if ( *((_QWORD *)&v31 + 1) == v32 )
      {
        std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
          (__int64 *)&v31,
          *((__int64 *)&v31 + 1),
          (__int64)&off_18039AC70,
          (__int64)&off_18039AC50,
          (__int64)v28,
          (__int64)phkResult);
        v15 = v32;
        v17 = *((_QWORD *)&v31 + 1);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>::construct<std::tuple<std::wstring,std::wstring,bool,unsigned long>,wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
          v13,
          *((__int64 *)&v31 + 1),
          &off_18039AC70,
          &off_18039AC50,
          v28,
          phkResult);
        v17 = v14 + 72;
        *((_QWORD *)&v31 + 1) = v17;
      }
      LODWORD(phkResult[0]) = 0;
      v28[0] = 0;
      if ( v17 == v15 )
      {
        std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
          (__int64 *)&v31,
          v17,
          (__int64)&off_18039AC80,
          (__int64)&Microsoft::Diagnostics::MiniSlot::k_miniSlotEnabledRegName,
          (__int64)v28,
          (__int64)phkResult);
        v15 = v32;
        v19 = *((_QWORD *)&v31 + 1);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>::construct<std::tuple<std::wstring,std::wstring,bool,unsigned long>,wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
          v16,
          v17,
          &off_18039AC80,
          &Microsoft::Diagnostics::MiniSlot::k_miniSlotEnabledRegName,
          v28,
          phkResult);
        v19 = v17 + 72;
        *((_QWORD *)&v31 + 1) = v19;
      }
      LODWORD(phkResult[0]) = 0;
      v28[0] = 0;
      if ( v19 == v15 )
      {
        std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
          (__int64 *)&v31,
          v19,
          (__int64)&off_18039AC80,
          (__int64)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName,
          (__int64)v28,
          (__int64)phkResult);
        v15 = v32;
        v20 = *((_QWORD *)&v31 + 1);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>::construct<std::tuple<std::wstring,std::wstring,bool,unsigned long>,wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
          v18,
          v19,
          &off_18039AC80,
          &Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName,
          v28,
          phkResult);
        v20 = v19 + 72;
        *((_QWORD *)&v31 + 1) = v20;
      }
      for ( i = v31; i != v20; i += 72LL )
      {
        LODWORD(phkResult[0]) = 0;
        *(_OWORD *)v30 = *(_OWORD *)std::wstring::operator std::wstring_view(i + 8);
        *(_OWORD *)v33 = *(_OWORD *)std::wstring::operator std::wstring_view(i + 40);
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v33, v30, phkResult) >= 0 )
        {
          *(_BYTE *)(i + 4) = 1;
          *(_DWORD *)i = phkResult[0];
        }
      }
      std::wstring::wstring((__int64)v36, &off_180385BB0);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v36, 1, 0LL);
      v22 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v36);
      if ( !RegDeleteTreeW(HKEY_LOCAL_MACHINE, v22) )
      {
        for ( j = v34; j != v12; j += 32LL )
        {
          phkResult[0] = 0LL;
          *(_OWORD *)v33 = *(_OWORD *)std::wstring::operator std::wstring_view(j);
          Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)v33,
                  phkResult,
                  0LL,
                  0xF003Fu,
                  0);
          if ( Key < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x45F,
              (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
              (const char *)(unsigned int)Key);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(phkResult);
        }
        for ( k = v31; k != v20; k += 72LL )
        {
          if ( *(_BYTE *)(k + 4) )
          {
            *(_OWORD *)v33 = *(_OWORD *)std::wstring::operator std::wstring_view(k + 8);
            *(_OWORD *)v30 = *(_OWORD *)std::wstring::operator std::wstring_view(k + 40);
            Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v30, v33, *(_DWORD *)k, 0);
          }
        }
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
      if ( (_QWORD)v31 )
      {
        std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(v31, v20);
        std::_Deallocate<16,0>((char *)v31, (const struct std::nothrow_t *)(8 * ((v15 - (__int64)v31) >> 3)));
      }
      std::vector<std::wstring>::_Tidy((char **)&v34);
    }
  }
  catch ( ... )
  {
    v27 = wil::ResultFromCaughtException(v1);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x471,
        (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v27);
  }
  return 0LL;
}
