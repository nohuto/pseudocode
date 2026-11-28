/*
 * XREFs of ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022DD30
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1_@?1??GetChildProcessToReadyStateAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ@X$$V@std@@EEAAXXZ @ 0x18022F350 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1_@-1--GetChildProcessToReadyStateAsync@RemoteAggregato.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18001D85C (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180021658 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180022D44 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x180099D68 (-RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AVForwarderM.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@@Z @ 0x18009A6F0 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_18009A6F0.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B46EC (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B86CC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180128BB8 (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801341A0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180190C34 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801CCCA8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18022B254 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trai_ea_18022B254.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022CE5C (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022D9B8 (-DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z @ 0x18022DB54 (-DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x18022EC88 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18022F114 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z @ 0x180271670 (-NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::GetChildProcessToReadyState(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  HANDLE CurrentProcess; // rax
  Microsoft::Diagnostics::RemoteAggregatorManager *v9; // rcx
  HANDLE v10; // rdi
  Microsoft::Diagnostics::RemoteAggregatorManager *v11; // rcx
  HANDLE v12; // rbx
  Microsoft::Diagnostics::RemoteAggregatorManager *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  void *v17; // rcx
  __int64 v18; // rdx
  const char *v19; // r9
  _TP_WAIT *v20; // rcx
  int Key; // eax
  DWORD ProcessId; // eax
  DWORD v23; // r9d
  DWORD v24; // eax
  const char *v25; // r9
  DWORD v26; // eax
  DWORD v27; // eax
  unsigned int *v28; // rax
  BOOL bInheritHandles; // [rsp+20h] [rbp-E0h]
  __m128i v30; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v32; // [rsp+68h] [rbp-98h] BYREF
  void *v33[2]; // [rsp+70h] [rbp-90h] BYREF
  void *v34[2]; // [rsp+80h] [rbp-80h] BYREF
  DWORD v35[4]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-60h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v38[5]; // [rsp+C8h] [rbp-38h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v40[1128]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v41[3]; // [rsp+5C8h] [rbp+4C8h] BYREF
  HANDLE Handles[3]; // [rsp+600h] [rbp+500h] BYREF
  WCHAR CommandLine[20]; // [rsp+618h] [rbp+518h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+668h] [rbp+568h]

  v2 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304));
  if ( *((_BYTE *)this + 1336) )
  {
    _Mtx_unlock(v2);
    return;
  }
  _Mtx_unlock(v2);
  if ( *((_DWORD *)this + 304) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v34,
      (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1480));
    v3 = *((_QWORD *)this + 197);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>,void *>>>(
      (__int64)this + 1576,
      (__int64)this + 1576,
      *(char **)(v3 + 8));
    *(_QWORD *)(v3 + 8) = v3;
    *(_QWORD *)v3 = v3;
    *(_QWORD *)(v3 + 16) = v3;
    *((_QWORD *)this + 198) = 0LL;
    Microsoft::Diagnostics::RemoteAggregatorManager::DeserializeControlGroupsFromRegistry(this);
    Microsoft::Diagnostics::RemoteAggregatorManager::RefreshAndCopyActiveForwarders(
      (__int64)this,
      (Microsoft::Diagnostics::ForwarderMap *)v33);
    std::unique_lock<std::recursive_mutex>::unlock((__int64)v34);
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v4,
                        v5,
                        v6);
    Microsoft::Diagnostics::ScenarioManager::NotifyNewRemoteForwarders(ScenarioManager, v33);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      (char **)v33,
      (__int64)v33);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v34);
  }
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  wcscpy((wchar_t *)CommandLine, L"AggregatorHost.exe");
  CurrentProcess = GetCurrentProcess();
  v10 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v9, CurrentProcess, 0x100000u);
  v33[0] = v10;
  v12 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v11, *((void **)this + 113), 0);
  v34[0] = v12;
  v32 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v13, *((void **)this + 114), 0);
  v38[0] = 0LL;
  v38[1] = v10;
  v38[2] = v12;
  v38[3] = v32;
  v38[4] = *((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v14,
                         v15,
                         v16)
           + 1);
  ResetEvent(*((HANDLE *)this + 113));
  ResetEvent(*((HANDLE *)this + 114));
  _InterlockedIncrement((volatile signed __int32 *)this + 304);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1392));
  ++*((_DWORD *)this + 366);
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1392));
  v17 = (void *)*((_QWORD *)this + 115);
  if ( !v17 || Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v17, 0) )
  {
    StartupInfo.lpReserved2 = (LPBYTE)v38;
    StartupInfo.cbReserved2 = 40;
    if ( !CreateProcessW(0LL, CommandLine, 0LL, 0LL, 1, 0x408u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x14B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
        v19);
      *(_QWORD *)&v36 = L"RemoteAggregatorManager_CreateProcessFailed_0";
      *((_QWORD *)&v36 + 1) = 45LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v40,
        &v36,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v35[0] = GetLastError();
      v30.m128i_i64[0] = (__int64)L"TerminateProcessError";
      v30.m128i_i64[1] = 21LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v40, v41, &v30, (char *)v35);
      v30 = 0LL;
      v28 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v31,
              (unsigned __int64)&v30);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v40,
        *v28);
      SetEvent(*((HANDLE *)this + 114));
      Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer(this);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v40);
      goto LABEL_28;
    }
    CloseHandle(ProcessInformation.hThread);
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 928));
    v20 = (_TP_WAIT *)*((_QWORD *)this + 120);
    if ( v20 )
      SetThreadpoolWait(v20, ProcessInformation.hProcess, 0LL);
    _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 928));
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 115,
      ProcessInformation.hProcess);
    v31 = 0LL;
    v30 = *(__m128i *)&off_180385908;
    Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(
            HKEY_LOCAL_MACHINE,
            (__int128 *)v30.m128i_i8,
            (HKEY *)&v31,
            0LL,
            0xF003Fu,
            0);
    if ( Key < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        347LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
        (const char *)(unsigned int)Key,
        bInheritHandles);
    ProcessId = GetProcessId(*((HANDLE *)this + 115));
    v30 = *(__m128i *)&off_18039A680;
    Microsoft::Diagnostics::Utils::Registry::SetDword(v31, (__int128 *)v30.m128i_i8, ProcessId);
    v30 = *(__m128i *)&off_18039A670;
    Microsoft::Diagnostics::Utils::Registry::SetDword(v31, (__int128 *)v30.m128i_i8, MEMORY[0x7FFE02C4]);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v31);
    v30 = *(__m128i *)&off_18039A660;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v30.m128i_i8) || IsDebuggerPresent() )
      v23 = -1;
    else
      v23 = 300000;
    Handles[0] = *((HANDLE *)this + 113);
    Handles[1] = *((HANDLE *)this + 114);
    Handles[2] = *((HANDLE *)this + 115);
    v24 = WaitForMultipleObjects(3u, Handles, 0, v23);
    if ( !v24 )
    {
      Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(this, 1);
      if ( *((_QWORD *)this + 168) != *((_QWORD *)this + 169) )
        Microsoft::Diagnostics::RemoteAggregatorManager::ArmFlushTimer((PTP_TIMER *)this);
      goto LABEL_28;
    }
    v26 = v24 - 1;
    if ( !v26 || (v27 = v26 - 1) == 0 )
    {
      Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer(this);
      goto LABEL_28;
    }
    if ( v27 != 256 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x17F,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
        v25);
    v18 = 2LL;
  }
  else
  {
    v18 = 0LL;
  }
  Microsoft::Diagnostics::RemoteAggregatorManager::RestartChildProcess(this, v18);
LABEL_28:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v32);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v34);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v33);
}
