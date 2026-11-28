/*
 * XREFs of UtcSysprepGeneralize @ 0x1802322D0
 * Callers:
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x180231B30 (-SysprepGeneralizeMain@@YAXXZ.c)
 * Callees:
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180016D38 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18002AAA8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180104A84 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013E990 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013F950 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015EFE0 (--1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z @ 0x18019EC80 (-SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@YAXPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@0@QEAV10@AEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@0@@Z @ 0x18022EC28 (--$_Destroy_range@V-$allocator@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_zstring_view@_W@wil@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x18022EC60 (--$_Emplace_reallocate@AEBV-$basic_zstring_view@_W@wil@@@-$vector@V-$basic_string@_WU-$char_trai.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_zstring_view@_W@wil@@AEBV12@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@AEAAPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@QEAV21@AEBV?$basic_zstring_view@_W@wil@@1$$QEA_N$$QEAH@Z @ 0x18022ED80 (--$_Emplace_reallocate@AEBV-$basic_zstring_view@_W@wil@@AEBV12@_NH@-$vector@V-$tuple@V-$basic_st.c)
 *     ??$construct@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@AEBV?$basic_zstring_view@_W@wil@@AEBV34@_NH@?$_Default_allocator_traits@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@1@QEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@AEBV?$basic_zstring_view@_W@wil@@2$$QEA_N$$QEAH@Z @ 0x18022EF80 (--$construct@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@_NK@s.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180230F10 (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x180231604 (-StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180231C68 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcSysprepGeneralize@@@details@wil@@QEAA_NXZ @ 0x180231CAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcSysprepGeneralize@@@.c)
 *     ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1802AE6E0 (-CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1802AE8E4 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     _alloca_probe @ 0x180364C00 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=7
__int64 UtcSysprepGeneralize()
{
  int v0; // eax
  wil *v1; // rcx
  int v2; // eax
  ULONG v3; // eax
  const WCHAR *v4; // rcx
  const char *v5; // r9
  int v6; // eax
  int TopLevelAutoLoggerRegistryKey; // eax
  __int64 v8; // rcx
  LPCWSTR v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 i; // rbx
  const WCHAR *v17; // rdx
  WCHAR *v18; // rbx
  LPCWSTR v19; // rdi
  int Key; // eax
  __int64 j; // rbx
  __int64 v22; // rdi
  int v24; // eax
  _BYTE v25[16]; // [rsp+30h] [rbp-1158h] BYREF
  HKEY phkResult[2]; // [rsp+40h] [rbp-1148h] BYREF
  HKEY v27[2]; // [rsp+50h] [rbp-1138h] BYREF
  __int128 v28; // [rsp+60h] [rbp-1128h] BYREF
  __int64 v29; // [rsp+70h] [rbp-1118h]
  int v30[4]; // [rsp+80h] [rbp-1108h] BYREF
  _QWORD v31[2]; // [rsp+90h] [rbp-10F8h] BYREF
  LPCWSTR v32[2]; // [rsp+A0h] [rbp-10E8h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+B0h] [rbp-10D8h] BYREF
  const WCHAR *v34; // [rsp+C0h] [rbp-10C8h]
  unsigned __int64 v35; // [rsp+C8h] [rbp-10C0h]
  LPCWSTR lpSubKey[4]; // [rsp+D0h] [rbp-10B8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+F0h] [rbp-1098h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1188h] [rbp+0h]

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
      *(_OWORD *)v27 = *(_OWORD *)&off_1803A9520;
      v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int64)v27);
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
      std::wstring::wstring(
        (__int64)lpFileName,
        &Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerShutdownOutputLocation);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1, 0LL);
      v4 = (const WCHAR *)lpFileName;
      if ( v35 > 7 )
        v4 = lpFileName[0];
      if ( !DeleteFileW(v4) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x40D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          v5);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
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
      *(_OWORD *)v27 = 0LL;
      Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        (__int64)&Properties,
        s_microsoftTelemetryGroupId,
        0xE00000000000LL,
        255,
        (const void **)v27,
        1);
      v27[0] = phkResult[0];
      Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(
        (Microsoft::Diagnostics::ETWForwarder *)&Properties,
        v27,
        0);
      Microsoft::Diagnostics::ETWForwarder::~ETWForwarder((Microsoft::Diagnostics::ETWForwarder *)&Properties);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcSysprepGeneralize>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcSysprepGeneralize>::GetImpl'::`2'::impl) )
      {
        *(_OWORD *)v27 = 0LL;
        Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
          (__int64)&Properties,
          s_WindowsCoreTelemetryGroupId,
          0xE00000000000LL,
          255,
          (const void **)v27,
          1);
        v27[0] = phkResult[0];
        Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(
          (Microsoft::Diagnostics::ETWForwarder *)&Properties,
          v27,
          0);
        Microsoft::Diagnostics::ETWForwarder::~ETWForwarder((Microsoft::Diagnostics::ETWForwarder *)&Properties);
      }
      *(_OWORD *)v27 = 0LL;
      Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        (__int64)&Properties,
        s_microsoftWlanTelemetryGroupId,
        3758096384LL,
        255,
        (const void **)v27,
        1);
      v27[0] = phkResult[0];
      Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(
        (Microsoft::Diagnostics::ETWForwarder *)&Properties,
        v27,
        0);
      Microsoft::Diagnostics::ETWForwarder::~ETWForwarder((Microsoft::Diagnostics::ETWForwarder *)&Properties);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(phkResult);
      *(_OWORD *)v27 = *(_OWORD *)&off_1803A9510;
      *(_OWORD *)phkResult = *(_OWORD *)&off_1803A9500;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v8, phkResult, (__m128i *)v27);
      *(_OWORD *)lpFileName = 0LL;
      v34 = 0LL;
      std::vector<std::wstring>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &>(
        (__int64 *)lpFileName,
        0LL,
        &off_180390C08);
      if ( lpFileName[1] == v34 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &>(
          (__int64 *)lpFileName,
          (__int64)lpFileName[1],
          &off_1803A94F0);
        v9 = lpFileName[1];
      }
      else
      {
        std::wstring::wstring((__int64)lpFileName[1], &off_1803A94F0);
        v9 = lpFileName[1] + 16;
        lpFileName[1] += 16;
      }
      if ( v9 == v34 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &>(
          (__int64 *)lpFileName,
          (__int64)v9,
          &off_1803A94E0);
      }
      else
      {
        std::wstring::wstring((__int64)v9, &off_1803A94E0);
        lpFileName[1] += 16;
      }
      v28 = 0LL;
      v29 = 0LL;
      LODWORD(phkResult[0]) = 0;
      v25[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
        &v28,
        0LL,
        (int)&off_180390C08,
        (int)&off_1803A94D0,
        (__int64)v25,
        (__int64)phkResult);
      LODWORD(phkResult[0]) = 0;
      v25[0] = 0;
      if ( *((_QWORD *)&v28 + 1) == v29 )
      {
        std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
          &v28,
          *((__int64 *)&v28 + 1),
          (int)&off_1803A94E0,
          (int)&off_1803A94C0,
          (__int64)v25,
          (__int64)phkResult);
        v12 = *((_QWORD *)&v28 + 1);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>::construct<std::tuple<std::wstring,std::wstring,bool,unsigned long>,wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
          v10,
          *((__int64 *)&v28 + 1),
          &off_1803A94E0,
          &off_1803A94C0,
          v25,
          phkResult);
        v12 = *((_QWORD *)&v28 + 1) + 72LL;
        *((_QWORD *)&v28 + 1) += 72LL;
      }
      LODWORD(phkResult[0]) = 0;
      v25[0] = 0;
      if ( v12 == v29 )
      {
        std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
          &v28,
          v12,
          (int)&off_1803A94F0,
          (int)&Microsoft::Diagnostics::MiniSlot::k_miniSlotEnabledRegName,
          (__int64)v25,
          (__int64)phkResult);
        v14 = *((_QWORD *)&v28 + 1);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>::construct<std::tuple<std::wstring,std::wstring,bool,unsigned long>,wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
          v11,
          v12,
          &off_1803A94F0,
          &Microsoft::Diagnostics::MiniSlot::k_miniSlotEnabledRegName,
          v25,
          phkResult);
        v14 = *((_QWORD *)&v28 + 1) + 72LL;
        *((_QWORD *)&v28 + 1) += 72LL;
      }
      LODWORD(phkResult[0]) = 0;
      v25[0] = 0;
      if ( v14 == v29 )
      {
        std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
          &v28,
          v14,
          (int)&off_1803A94F0,
          (int)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName,
          (__int64)v25,
          (__int64)phkResult);
        v15 = *((_QWORD *)&v28 + 1);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>::construct<std::tuple<std::wstring,std::wstring,bool,unsigned long>,wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
          v13,
          v14,
          &off_1803A94F0,
          &Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName,
          v25,
          phkResult);
        v15 = *((_QWORD *)&v28 + 1) + 72LL;
        *((_QWORD *)&v28 + 1) += 72LL;
      }
      for ( i = v28; i != v15; i += 72LL )
      {
        LODWORD(phkResult[0]) = 0;
        *(_OWORD *)v27 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(i + 8), v32);
        *(_OWORD *)v30 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(i + 40), v31);
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v30, v27, phkResult) >= 0 )
        {
          *(_BYTE *)(i + 4) = 1;
          *(_DWORD *)i = phkResult[0];
        }
      }
      std::wstring::wstring((__int64)lpSubKey, &off_180390C08);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpSubKey, 1, 0LL);
      v17 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] > (LPCWSTR)7 )
        v17 = lpSubKey[0];
      if ( !RegDeleteTreeW(HKEY_LOCAL_MACHINE, v17) )
      {
        v18 = (WCHAR *)lpFileName[0];
        v19 = lpFileName[1];
        while ( v18 != v19 )
        {
          phkResult[0] = 0LL;
          *(_OWORD *)v30 = *(_OWORD *)std::wstring::operator std::wstring_view(v18, v31);
          Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)v30,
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
          v18 += 16;
        }
        v22 = *((_QWORD *)&v28 + 1);
        for ( j = v28; j != v22; j += 72LL )
        {
          if ( *(_BYTE *)(j + 4) )
          {
            *(_OWORD *)v30 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(j + 8), v31);
            *(_OWORD *)v27 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(j + 40), v32);
            Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v27, v30, *(_DWORD *)j, 0);
          }
        }
      }
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      if ( (_QWORD)v28 )
      {
        std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
          v28,
          *((__int64 *)&v28 + 1));
        std::_Deallocate<16>((void *)v28, (struct std::nothrow_t *)(8 * ((v29 - (__int64)v28) >> 3)));
        v28 = 0LL;
        v29 = 0LL;
      }
      std::vector<std::wstring>::_Tidy(lpFileName);
    }
  }
  catch ( ... )
  {
    v24 = wil::ResultFromCaughtException(v1);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x471,
        (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v24);
  }
  return 0LL;
}
